//
// Group: OTClassDefFormat2
// Total functions: 1
//

//----- (00000000009E8FD4) ----------------------------------------------------
__int64 __fastcall OT::ClassDefFormat2::intersects_class(unsigned __int8 *a1, __int64 a2, int a3)
{
  unsigned __int64 v6; // x22
  unsigned __int64 v7; // x8
  __int64 result; // x0
  unsigned __int8 *v9; // x12
  unsigned int v10; // w11
  unsigned int v11; // w12
  unsigned __int64 v13; // x24
  unsigned __int8 *v14; // x25
  unsigned __int8 *v15; // x9
  unsigned int v16; // [xsp+Ch] [xbp-34h] BYREF

  v6 = a1[3] | (a1[2] << 8);
  if ( a3 || (v16 = -1, !v6) )
  {
LABEL_2:
    if ( v6 )
    {
      v7 = 0;
      result = 1;
      while ( 1 )
      {
        v9 = (a1[3] | (a1[2] << 8)) <= v7 ? &OT::_NullRangeRecord : &a1[6 * v7 + 4];
        if ( (v9[5] | (v9[4] << 8)) == a3 )
        {
          v10 = v9[1] | (*v9 << 8);
          v11 = v9[3] | (v9[2] << 8);
          if ( v11 >= v10 )
            break;
        }
LABEL_4:
        if ( ++v7 == v6 )
          return 0;
      }
      while ( HIWORD(v10) || (*(a2 + 4LL * (v10 >> 5) + 84) & (1 << v10)) == 0 )
      {
        if ( v10++ >= v11 )
          goto LABEL_4;
      }
    }
    else
    {
      return 0;
    }
  }
  else
  {
    v13 = 0;
    v14 = a1 + 4;
    while ( _hb_set_next(a2, &v16) )
    {
      if ( (a1[3] | (a1[2] << 8)) <= v13 )
        v15 = &OT::_NullRangeRecord;
      else
        v15 = v14;
      if ( v16 < (v15[1] | (*v15 << 8)) )
        return 1;
      ++v13;
      v14 += 6;
      v16 = v15[3] | (v15[2] << 8);
      if ( v6 == v13 )
        goto LABEL_26;
    }
    if ( v16 == -1 )
      goto LABEL_2;
LABEL_26:
    if ( !_hb_set_next(a2, &v16) )
      goto LABEL_2;
    return 1;
  }
  return result;
}
