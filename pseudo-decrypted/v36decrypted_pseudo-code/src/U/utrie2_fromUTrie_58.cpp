//
// Group: utrie2_fromUTrie_58
// Total functions: 1
//

//----- (0000000000190788) ----------------------------------------------------
void *__fastcall _utrie2_fromUTrie_58(__int64 a1, unsigned int a2, int *a3)
{
  int v6; // w8
  int v7; // w23
  __int64 v8; // x9
  __int64 v9; // x10
  int v10; // w27
  __int64 v11; // x0
  _QWORD *v12; // x25
  int DataBlock; // w0
  void *p; // [xsp+8h] [xbp-68h] BYREF
  int v15; // [xsp+10h] [xbp-60h]
  char v16; // [xsp+14h] [xbp-5Ch]
  __int64 v17; // [xsp+18h] [xbp-58h]

  v17 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *a3 > 0 )
    return 0;
  if ( !a1 )
  {
    *a3 = 1;
    return 0;
  }
  p = _utrie2_open_58(*(a1 + 32), a2, a3);
  v6 = *a3;
  if ( *a3 > 0 )
    return 0;
  v16 = 1;
  v15 = v6;
  _utrie_enum_58(a1, 0, copyEnumRange, &p);
  v7 = 0;
  *a3 = v15;
  do
  {
    v8 = *(a1 + 8);
    v9 = (v7 & 0x1F) + 4LL * *(*a1 + 2LL * ((v7 + 55296) >> 5));
    if ( v8 )
      v10 = *(v8 + 4 * v9);
    else
      v10 = *(*a1 + 2 * v9);
    if ( v10 != *(a1 + 32) && *a3 <= 0 )
    {
      if ( ((v7 - 10240) & 0xFC00) == 0xD800 )
      {
        v11 = *(p + 9);
        if ( v11 && (v12 = (v11 + 144128), !*(v11 + 144172)) )
        {
          DataBlock = getDataBlock(v11, v7 + 55296, 0);
          if ( DataBlock < 0 )
            *a3 = 7;
          else
            *(*v12 + 4LL * (DataBlock + ((v7 + 55296) & 0x1F))) = v10;
        }
        else
        {
          *a3 = 30;
        }
      }
      else
      {
        *a3 = 1;
      }
    }
    ++v7;
  }
  while ( v7 != 1024 );
  if ( *a3 <= 0 )
  {
    _utrie2_freeze_58(p, *(a1 + 8) != 0, a3);
    if ( *a3 <= 0 )
      return p;
  }
  _utrie2_close_58(p);
  p = 0;
  return 0;
}
