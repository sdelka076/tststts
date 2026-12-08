//
// Group: ubidi_addPropertyStarts_58
// Total functions: 1
//

//----- (000000000069C658) ----------------------------------------------------
__int64 __fastcall _ubidi_addPropertyStarts_58(__int64 result, _QWORD *a2, int *a3)
{
  _QWORD *v4; // x20
  unsigned int *v5; // x9
  __int64 v6; // x21
  __int64 i; // x22
  __int64 v8; // x1
  unsigned int *v9; // x8
  unsigned int *v10; // x10
  unsigned __int8 **j; // x9
  unsigned int v12; // w21
  unsigned int v13; // w22
  unsigned __int8 *v14; // x24
  unsigned __int8 v15; // w8
  unsigned __int8 v16; // w25
  int v17; // t1
  _DWORD *v18; // x9

  if ( *a3 <= 0 )
  {
    v4 = result;
    result = _utrie2_enum_58(result + 40, 0, _enumPropertyStartsRange_15473, a2);
    v5 = v4[1];
    v6 = v5[3];
    if ( v6 >= 1 )
    {
      for ( i = 0; i != v6; ++i )
      {
        v8 = *(v4[2] + 4 * i) & 0x1FFFFF;
        result = (a2[2])(*a2, v8, (v8 + 1));
      }
      v5 = v4[1];
    }
    v9 = v5 + 4;
    v10 = v5 + 5;
    for ( j = (v4 + 3); ; j = (v4 + 4) )
    {
      v12 = *v10;
      v13 = *v9;
      if ( *v9 < *v10 )
      {
        v14 = *j;
        v15 = 0;
        do
        {
          v17 = *v14++;
          v16 = v17;
          if ( v17 != v15 )
          {
            result = (a2[1])(*a2, v13);
            v15 = v16;
          }
          ++v13;
        }
        while ( v12 != v13 );
        if ( v15 )
          result = (a2[1])(*a2, v12);
      }
      v18 = v4[1];
      if ( v12 != v18[5] )
        break;
      v9 = v18 + 6;
      v10 = v18 + 7;
    }
  }
  return result;
}
