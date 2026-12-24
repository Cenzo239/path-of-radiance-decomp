#ifndef SDK_DOLPHIN_THP_THPDEC_H
#define SDK_DOLPHIN_THP_THPDEC_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

u8 __THPReadQuantizationTable(void);
u8 __THPReadHuffmanTableSpecification(void);
void __THPHuffGenerateSizeTable(void);
void __THPHuffGenerateCodeTable(void);
void __THPHuffGenerateDecoderTables(u8 tabIndex);
void __THPRestartDefinition(void);
void __THPPrepBitStream(void);
void __THPDecompressYUV(void* tileY, void* tileU, void* tileV);
s32 THPInit(void);

#ifdef __cplusplus
}
#endif

#endif
