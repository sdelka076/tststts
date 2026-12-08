//
// Group: ZSTD_loadCEntropy
// Total functions: 2
//

//----- (0000000000182550) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __ZSTD_loadCEntropy(
        ZSTD_compressedBlockState_t *bs,
        void *workspace,
        const void *const dict,
        size_t dictSize)
{
  return _ZSTD_loadCEntropy(bs, workspace, dict, dictSize);
}

//----- (0000000000B0B894) ----------------------------------------------------
size_t __fastcall _ZSTD_loadCEntropy(
        ZSTD_compressedBlockState_t *bs,
        void *workspace,
        const void *const dict,
        size_t dictSize)
{
  char *v4; // x22
  size_t v9; // x0
  char *v10; // x22
  char *v11; // x25
  size_t v12; // x0
  size_t v13; // x21
  size_t v14; // x0
  char *v15; // x21
  size_t v16; // x0
  size_t v17; // x22
  unsigned int v18; // w8
  unsigned int *p_maxSymbolValuePtr; // x9
  FSE_repeat v20; // w8
  char *v21; // x21
  size_t v22; // x0
  size_t v23; // x22
  FSE_repeat v24; // w8
  char *v25; // x10
  unsigned __int64 v26; // x9
  size_t result; // x0
  unsigned __int64 v28; // x12
  unsigned __int64 v29; // x11
  unsigned __int64 v30; // x8
  char *v31; // x10
  unsigned int v32; // w13
  unsigned int v33; // w14
  unsigned int v34; // w14
  short *v35; // x15
  FSE_repeat v36; // w13
  unsigned int tableLog; // [xsp+0h] [xbp-100h] BYREF
  unsigned int maxSymbolValue; // [xsp+4h] [xbp-FCh] BYREF
  unsigned int maxSVPtr; // [xsp+8h] [xbp-F8h] BYREF
  unsigned int maxSymbolValuePtr; // [xsp+Ch] [xbp-F4h] BYREF
  __int16 v41; // [xsp+10h] [xbp-F0h]
  __int16 v42; // [xsp+12h] [xbp-EEh]
  __int16 v43; // [xsp+14h] [xbp-ECh]
  __int16 v44; // [xsp+16h] [xbp-EAh]
  __int16 v45; // [xsp+18h] [xbp-E8h]
  __int16 v46; // [xsp+1Ah] [xbp-E6h]
  __int16 v47; // [xsp+1Ch] [xbp-E4h]
  __int16 v48; // [xsp+1Eh] [xbp-E2h]
  __int16 v49; // [xsp+20h] [xbp-E0h]
  __int16 v50; // [xsp+22h] [xbp-DEh]
  __int16 v51; // [xsp+24h] [xbp-DCh]
  __int16 v52; // [xsp+26h] [xbp-DAh]
  __int16 v53; // [xsp+28h] [xbp-D8h]
  __int16 v54; // [xsp+2Ah] [xbp-D6h]
  __int16 v55; // [xsp+2Ch] [xbp-D4h]
  __int16 v56; // [xsp+2Eh] [xbp-D2h]
  __int16 v57; // [xsp+30h] [xbp-D0h]
  __int16 v58; // [xsp+32h] [xbp-CEh]
  __int16 v59; // [xsp+34h] [xbp-CCh]
  __int16 v60; // [xsp+36h] [xbp-CAh]
  __int16 v61; // [xsp+38h] [xbp-C8h]
  __int16 v62; // [xsp+3Ah] [xbp-C6h]
  __int16 v63; // [xsp+3Ch] [xbp-C4h]
  __int16 v64; // [xsp+3Eh] [xbp-C2h]
  __int16 v65; // [xsp+40h] [xbp-C0h]
  __int16 v66; // [xsp+42h] [xbp-BEh]
  __int16 v67; // [xsp+44h] [xbp-BCh]
  __int16 v68; // [xsp+46h] [xbp-BAh]
  __int16 v69; // [xsp+48h] [xbp-B8h]
  __int16 v70; // [xsp+4Ah] [xbp-B6h]
  __int16 v71; // [xsp+4Ch] [xbp-B4h]
  __int16 v72; // [xsp+4Eh] [xbp-B2h]
  __int16 v73; // [xsp+50h] [xbp-B0h]
  __int16 v74; // [xsp+52h] [xbp-AEh]
  short normalizedCounter[2]; // [xsp+78h] [xbp-88h] BYREF
  __int64 v76; // [xsp+B8h] [xbp-48h]

  v4 = dict + 8;
  v76 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  maxSVPtr = 31;
  bs->entropy.huf.repeatMode = HUF_repeat_check;
  maxSymbolValuePtr = 255;
  *normalizedCounter = 1;
  v9 = __HUF_readCTable(bs->entropy.huf.CTable, &maxSymbolValuePtr, dict + 8, dictSize - 8, normalizedCounter);
  if ( !*normalizedCounter )
    bs->entropy.huf.repeatMode = HUF_repeat_valid;
  if ( v9 > 0xFFFFFFFFFFFFFF88LL || maxSymbolValuePtr < 0xFF )
    return -30;
  v10 = &v4[v9];
  v11 = dict + dictSize;
  v12 = __FSE_readNCount(normalizedCounter, &maxSVPtr, &maxSymbolValuePtr, v10, dict + dictSize - v10);
  if ( v12 > 0xFFFFFFFFFFFFFF88LL || maxSymbolValuePtr >= 9 )
    return -30;
  v13 = v12;
  v14 = __FSE_buildCTable_wksp(
          bs->entropy.fse.offcodeCTable,
          normalizedCounter,
          0x1Fu,
          maxSymbolValuePtr,
          workspace,
          0x1900u);
  v15 = v14 >= 0xFFFFFFFFFFFFFF89LL ? v10 : &v10[v13];
  if ( v14 > 0xFFFFFFFFFFFFFF88LL )
    return -30;
  maxSymbolValue = 52;
  v16 = __FSE_readNCount(&maxSymbolValuePtr, &maxSymbolValue, &tableLog, v15, v11 - v15);
  if ( v16 > 0xFFFFFFFFFFFFFF88LL )
    return -30;
  if ( tableLog > 9 )
    return -30;
  v17 = v16;
  if ( __FSE_buildCTable_wksp(
         bs->entropy.fse.matchlengthCTable,
         &maxSymbolValuePtr,
         maxSymbolValue,
         tableLog,
         workspace,
         0x1900u) > 0xFFFFFFFFFFFFFF88LL )
    return -30;
  if ( maxSymbolValue >= 0x34 )
  {
    v18 = -1;
    p_maxSymbolValuePtr = &maxSymbolValuePtr;
    while ( *p_maxSymbolValuePtr )
    {
      ++v18;
      p_maxSymbolValuePtr = (p_maxSymbolValuePtr + 2);
      if ( v18 > 0x33 )
      {
        v20 = FSE_repeat_valid;
        goto LABEL_19;
      }
    }
  }
  v20 = FSE_repeat_check;
LABEL_19:
  v21 = &v15[v17];
  bs->entropy.fse.matchlength_repeatMode = v20;
  maxSymbolValue = 35;
  v22 = __FSE_readNCount(&maxSymbolValuePtr, &maxSymbolValue, &tableLog, v21, v11 - v21);
  if ( v22 > 0xFFFFFFFFFFFFFF88LL )
    return -30;
  if ( tableLog > 9 )
    return -30;
  v23 = v22;
  if ( __FSE_buildCTable_wksp(
         bs->entropy.fse.litlengthCTable,
         &maxSymbolValuePtr,
         maxSymbolValue,
         tableLog,
         workspace,
         0x1900u) > 0xFFFFFFFFFFFFFF88LL )
    return -30;
  v24 = FSE_repeat_check;
  if ( maxSymbolValue >= 0x23 && maxSymbolValuePtr )
  {
    if ( HIWORD(maxSymbolValuePtr)
      && v41
      && v42
      && v43
      && v44
      && v45
      && v46
      && v47
      && v48
      && v49
      && v50
      && v51
      && v52
      && v53
      && v54
      && v55
      && v56
      && v57
      && v58
      && v59
      && v60
      && v61
      && v62
      && v63
      && v64
      && v65
      && v66
      && v67
      && v68
      && v69
      && v70
      && v71
      && v72 )
    {
      v24 = FSE_repeat_check;
      if ( v73 )
      {
        if ( v74 )
          v24 = FSE_repeat_valid;
        else
          v24 = FSE_repeat_check;
      }
    }
    else
    {
      v24 = FSE_repeat_check;
    }
  }
  v25 = &v21[v23];
  v26 = &v21[v23 + 12];
  bs->entropy.fse.litlength_repeatMode = v24;
  if ( v26 > v11 )
    return -30;
  v28 = *v25;
  bs->rep[0] = v28;
  v29 = *(v25 + 1);
  bs->rep[1] = v29;
  v30 = *(v25 + 2);
  v31 = &v11[-v26];
  v32 = 31;
  bs->rep[2] = v30;
  if ( &v11[-v26] <= 0xFFFDFFFF )
  {
    v33 = __clz(v31 + 0x20000) ^ 0x1F;
    if ( v33 >= 0x1F )
      v32 = 31;
    else
      v32 = v33;
  }
  if ( maxSVPtr >= v32 )
  {
    v34 = -1;
    v35 = normalizedCounter;
    while ( *v35 )
    {
      ++v34;
      ++v35;
      if ( v34 >= v32 )
      {
        v36 = FSE_repeat_valid;
        goto LABEL_75;
      }
    }
  }
  v36 = FSE_repeat_check;
LABEL_75:
  result = -30;
  bs->entropy.fse.offcode_repeatMode = v36;
  if ( v28 )
  {
    if ( v31 >= v28 )
    {
      result = -30;
      if ( v29 )
      {
        if ( v31 >= v29 )
        {
          result = -30;
          if ( v30 )
          {
            if ( v31 >= v30 )
              return v26 - dict;
          }
        }
      }
    }
  }
  return result;
}
