//
// Group: utrie2_cloneAsThawed_58
// Total functions: 1
//

//----- (0000000000455610) ----------------------------------------------------
_QWORD *__fastcall _utrie2_cloneAsThawed_58(__int64 a1, int *a2)
{
  _QWORD *result; // x0
  __int64 v5; // x8
  int v6; // w8
  int v7; // w22
  __int64 v8; // x9
  __int64 v9; // x10
  int v10; // w26
  __int64 v11; // x0
  _QWORD *v12; // x24
  int DataBlock; // w0
  void *p; // [xsp+8h] [xbp-68h] BYREF
  int v15; // [xsp+10h] [xbp-60h]
  char v16; // [xsp+14h] [xbp-5Ch]
  __int64 v17; // [xsp+18h] [xbp-58h]

  v17 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *a2 > 0 )
    return 0;
  if ( !a1 )
    goto LABEL_12;
  v5 = *(a1 + 72);
  if ( *(a1 + 56) )
  {
    if ( !v5 )
      goto LABEL_10;
    goto LABEL_9;
  }
  if ( !v5 )
  {
LABEL_12:
    *a2 = 1;
    return 0;
  }
LABEL_9:
  if ( !*(v5 + 144172) )
    return _utrie2_clone_58(a1, a2);
LABEL_10:
  p = _utrie2_open_58(*(a1 + 36), *(a1 + 40), a2);
  v6 = *a2;
  if ( *a2 > 0 )
    return 0;
  v16 = 0;
  v15 = v6;
  _utrie2_enum_58(a1, 0, copyEnumRange, &p);
  v7 = 0;
  *a2 = v15;
  do
  {
    v8 = *(a1 + 16);
    v9 = (v7 & 0x1F) + 4LL * *(*a1 + 2LL * ((v7 + 55296) >> 5));
    if ( v8 )
      v10 = *(v8 + 4 * v9);
    else
      v10 = *(*a1 + 2 * v9);
    if ( v10 != *(a1 + 36) && *a2 <= 0 )
    {
      if ( ((v7 - 10240) & 0xFC00) == 0xD800 )
      {
        v11 = *(p + 9);
        if ( v11 && (v12 = (v11 + 144128), !*(v11 + 144172)) )
        {
          DataBlock = getDataBlock(v11, v7 + 55296, 0);
          if ( DataBlock < 0 )
            *a2 = 7;
          else
            *(*v12 + 4LL * (DataBlock + ((v7 + 55296) & 0x1F))) = v10;
        }
        else
        {
          *a2 = 30;
        }
      }
      else
      {
        *a2 = 1;
      }
    }
    ++v7;
  }
  while ( v7 != 1024 );
  result = p;
  if ( *a2 >= 1 )
  {
    _utrie2_close_58(p);
    return 0;
  }
  return result;
}
