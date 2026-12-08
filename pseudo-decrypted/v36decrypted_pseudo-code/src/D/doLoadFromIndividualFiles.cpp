//
// Group: doLoadFromIndividualFiles
// Total functions: 1
//

//----- (00000000007BACB4) ----------------------------------------------------
_OWORD *__fastcall doLoadFromIndividualFiles(
        char *a1,
        __int64 a2,
        void *a3,
        char *a4,
        __int64 a5,
        __int64 a6,
        unsigned __int8 (__fastcall *a7)(__int64, __int64, __int64, __int64),
        __int64 a8,
        _DWORD *a9,
        int *a10)
{
  __int64 v14; // x0
  const char *v15; // x1
  __int64 v16; // x28
  _OWORD *NewInstance_58; // x0
  _OWORD *v18; // x24
  _OWORD v20[3]; // [xsp+8h] [xbp-188h] BYREF
  _BYTE v21[40]; // [xsp+40h] [xbp-150h] BYREF
  void *v22; // [xsp+68h] [xbp-128h]
  char v23; // [xsp+74h] [xbp-11Ch]
  void *v24; // [xsp+A8h] [xbp-E8h]
  char v25; // [xsp+B4h] [xbp-DCh]
  void *p; // [xsp+E8h] [xbp-A8h]
  char v27; // [xsp+F4h] [xbp-9Ch]
  __int64 v28; // [xsp+130h] [xbp-60h]

  v28 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  icu_58::UDataPathIterator::UDataPathIterator(v21, a2, a1, a4, a3, 0, a10);
  v14 = icu_58::UDataPathIterator::next(v21, a10);
  if ( !v14 )
  {
LABEL_16:
    v18 = 0;
    if ( !v27 )
      goto LABEL_18;
    goto LABEL_17;
  }
  v15 = v14;
  while ( 1 )
  {
    if ( !_uprv_mapFile_58(v20, v15) )
      goto LABEL_3;
    if ( *a10 <= 0 )
      break;
LABEL_14:
    _udata_close_58(v20);
    if ( *a10 > 0 )
      goto LABEL_16;
    *a9 = 3;
LABEL_3:
    v15 = icu_58::UDataPathIterator::next(v21, a10);
    if ( !v15 )
      goto LABEL_16;
  }
  v16 = *(&v20[0] + 1);
  if ( *(*(&v20[0] + 1) + 2LL) != 218 || *(*(&v20[0] + 1) + 3LL) != 39 || a7 && !a7(a8, a5, a6, *(&v20[0] + 1) + 4LL) )
  {
    *a9 = 3;
    goto LABEL_14;
  }
  NewInstance_58 = _UDataMemory_createNewInstance_58(a10);
  if ( *a10 >= 1 )
    goto LABEL_14;
  v18 = NewInstance_58;
  *(NewInstance_58 + 1) = v16;
  if ( !NewInstance_58 )
    goto LABEL_14;
  NewInstance_58[2] = v20[2];
  if ( v27 )
LABEL_17:
    _uprv_free_58(p);
LABEL_18:
  if ( v25 )
    _uprv_free_58(v24);
  if ( v23 )
    _uprv_free_58(v22);
  return v18;
}
