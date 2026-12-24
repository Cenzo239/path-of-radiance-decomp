#ifndef GAME_PTRLIST_H
#define GAME_PTRLIST_H

#include <dolphin/types.h>

struct ListNode;
struct ListLinks {
    ListNode* prev;
    ListNode* next;
};
struct ListNode : ListLinks {
    const void* data;
};
struct VoidPtrList {
    class iterator {
    public:
        iterator() {}
        iterator(const iterator& o) : node(o.node) {}
        explicit iterator(ListLinks* n) : node((ListNode*)n) {}
        const void*& operator*() const { return node->data; }
        iterator& operator++() {
            node = node->next;
            return *this;
        }
        iterator& operator--() {
            node = node->prev;
            return *this;
        }
        friend bool operator==(const iterator& a, const iterator& b) { return a.node == b.node; }
        friend bool operator!=(const iterator& a, const iterator& b) { return a.node != b.node; }
        ListNode* node;
    };
    class const_iterator {
    public:
        const_iterator() {}
        const_iterator(const iterator& o) : node(o.node) {}
        explicit const_iterator(const ListLinks* n) : node((const ListNode*)n) {}
        const void* const& operator*() const { return node->data; }
        const_iterator& operator++() {
            node = node->next;
            return *this;
        }
        const_iterator& operator--() {
            node = node->prev;
            return *this;
        }
        friend bool operator==(const const_iterator& a, const const_iterator& b) { return a.node == b.node; }
        friend bool operator!=(const const_iterator& a, const const_iterator& b) { return a.node != b.node; }
        const ListNode* node;
    };

    ListLinks& links() { return *(ListLinks*)((u8*)this + 4); }
    const ListLinks& links() const { return *(const ListLinks*)((const u8*)this + 4); }
    iterator begin() { return iterator(links().next); }
    iterator end() { return iterator(&links()); }
    const_iterator begin() const { return const_iterator(links().next); }
    const_iterator end() const { return const_iterator(&links()); }
    u32 size() const { return count; }

    u32 count;
    ListLinks tail;
};

template <class It, class T> class ReverseIter {
public:
    ReverseIter() {}
    explicit ReverseIter(It x) : current(x) {}
    It base() const { return current; }
    T* operator*() const {
        It tmp = current;
        return *--tmp;
    }
    ReverseIter& operator++() {
        --current;
        return *this;
    }
    friend bool operator==(const ReverseIter& x, const ReverseIter& y) { return x.base() == y.base(); }
    friend bool operator!=(const ReverseIter& x, const ReverseIter& y) { return x.base() != y.base(); }

protected:
    It current;
};

template <class T> class PtrList {
public:
    class iterator {
    public:
        iterator() {}
        iterator(const iterator& o) : i(o.i) {}
        T*& operator*() const { return (T*&)*i; }
        iterator& operator++() {
            ++i;
            return *this;
        }
        iterator& operator--() {
            --i;
            return *this;
        }
        friend bool operator==(const iterator& a, const iterator& b) { return a.i == b.i; }
        friend bool operator!=(const iterator& a, const iterator& b) { return a.i != b.i; }
        iterator(VoidPtrList::iterator b) : i(b) {}
        operator VoidPtrList::iterator() const { return i; }
        VoidPtrList::iterator i;
    };
    class const_iterator {
    public:
        const_iterator() {}
        const_iterator(const iterator& o) : i(o.i) {}
        T* const& operator*() const { return (T* const&)*i; }
        const_iterator& operator++() {
            ++i;
            return *this;
        }
        const_iterator& operator--() {
            --i;
            return *this;
        }
        friend bool operator==(const const_iterator& a, const const_iterator& b) { return a.i == b.i; }
        friend bool operator!=(const const_iterator& a, const const_iterator& b) { return a.i != b.i; }
        const_iterator(VoidPtrList::const_iterator b) : i(b) {}
        VoidPtrList::const_iterator i;
    };
    typedef ReverseIter<iterator, T> reverse_iterator;
    typedef ReverseIter<const_iterator, T> const_reverse_iterator;

    iterator begin() { return base.begin(); }
    iterator end() { return base.end(); }
    const_iterator begin() const { return base.begin(); }
    const_iterator end() const { return base.end(); }
    const_reverse_iterator rbegin() const { return const_reverse_iterator(base.end()); }
    const_reverse_iterator rend() const { return const_reverse_iterator(base.begin()); }
    u32 size() const { return base.size(); }

protected:
    VoidPtrList base;
};

template <class It, class P> static inline It findIf(It first, It last, P pred) {
    while (first != last && !pred(*first)) ++first;
    return first;
}

struct InputIteratorTag {};
template <class It> static inline s32 distanceOf(It first, It last, InputIteratorTag) {
    s32 n = 0;
    for (; first != last; ++first)
        ++n;
    return n;
}
template <class It> static inline s32 distanceOf(It first, It last) {

    InputIteratorTag tag;
    return distanceOf(first, last, tag);
}

#endif
