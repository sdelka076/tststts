//
// Group: OTMultipleSubstFormat1
// Total functions: 2
//

//----- (00000000009A1384) ----------------------------------------------------
__int64 __fastcall OT::MultipleSubstFormat1::apply(unsigned __int8 *a1, __int64 a2)
{
  __int64 v2; // x9
  __int64 v3; // x12
  __int64 v4; // x9
  unsigned __int64 v5; // x11
  unsigned __int8 *v6; // x10
  unsigned int v7; // w9
  int v8; // w11
  int v9; // w11
  int v10; // w12
  int v11; // w13
  int v12; // w15
  int v13; // w14
  unsigned int v14; // w11
  int v15; // w13
  int v16; // w16
  int v17; // w17
  int v18; // w2
  unsigned int v19; // w15
  unsigned __int8 *v20; // x10
  unsigned __int8 *v22; // x9
  unsigned __int64 v23; // x9
  unsigned __int8 *v24; // x0

  v2 = *(a2 + 24);
  v3 = *(v2 + 168);
  v4 = *(v2 + 148);
  v5 = a1[3] | (a1[2] << 8);
  v6 = &a1[v5];
  if ( !v5 )
    v6 = &OT::_NullPool;
  v7 = *(v3 + 20 * v4);
  v8 = v6[1] | (*v6 << 8);
  if ( v8 == 2 )
  {
    v13 = 0;
    v14 = v6[3] | (v6[2] << 8);
    v15 = v14;
LABEL_12:
    v16 = v15 - 1;
    while ( v13 < v15 )
    {
      v17 = v16 + v13;
      if ( v16 + v13 >= 0 )
        v18 = v16 + v13;
      else
        v18 = v17 + 1;
      v19 = v18 >> 1;
      if ( (v6[6 * (v18 >> 1) + 5] | (v6[6 * (v18 >> 1) + 4] << 8)) > v7 )
      {
        v15 = v18 >> 1;
        goto LABEL_12;
      }
      v13 = v19 + 1;
      if ( (v6[6 * (v18 >> 1) + 7] | (v6[6 * (v18 >> 1) + 6] << 8)) >= v7 )
      {
        if ( (v17 + 3) >= 2 )
        {
          v20 = &v6[6 * v19 + 4];
          if ( v14 <= v19 )
            v20 = &OT::_NullRangeRecord;
          v11 = (v20[5] | (v20[4] << 8)) + v7 - (v20[1] | (*v20 << 8));
LABEL_25:
          if ( v11 != -1 )
          {
            v22 = &a1[2 * v11 + 6];
            if ( (a1[5] | (a1[4] << 8)) <= v11 )
              v22 = &OT::_NullPool;
            v23 = v22[1] | (*v22 << 8);
            if ( v23 )
              v24 = &a1[v23];
            else
              v24 = &OT::_NullPool;
            return OT::Sequence::apply(v24, a2);
          }
        }
        return 0;
      }
    }
  }
  else if ( v8 == 1 )
  {
    v9 = 0;
    v10 = v6[3] | (v6[2] << 8);
    while ( v9 < v10 )
    {
      v11 = (v10 - 1 + v9) / 2;
      v12 = v7 - (v6[2 * v11 + 5] | (v6[2 * v11 + 4] << 8));
      if ( v12 < 0 )
      {
        v10 = (v10 - 1 + v9) / 2;
      }
      else
      {
        v9 = v11 + 1;
        if ( !v12 )
          goto LABEL_25;
      }
    }
  }
  return 0;
}

//----- (0000000000A02FF4) ----------------------------------------------------
unsigned __int8 *__fastcall OT::MultipleSubstFormat1::closure(unsigned __int8 *result, __int64 a2)
{
  int v2; // w12
  unsigned __int64 v3; // x10
  unsigned __int8 *v4; // x9
  int v5; // w10
  unsigned int v6; // w13
  __int16 v7; // w14
  unsigned __int16 v8; // w5
  __int64 v9; // x4
  unsigned __int16 v10; // w5
  unsigned __int8 *v11; // x5
  unsigned __int64 v12; // x5
  unsigned __int8 *v13; // x5
  unsigned __int8 v14; // w20
  unsigned __int8 v15; // w21
  unsigned __int64 v16; // x7
  unsigned __int64 v17; // x6
  unsigned __int64 v18; // x7
  char *i; // x19
  unsigned __int8 *v20; // x20
  int v21; // w22
  __int64 v22; // x20
  unsigned int v23; // w4
  unsigned __int8 *v24; // x5

  v3 = result[3] | (result[2] << 8);
  v4 = &result[v3];
  if ( !v3 )
    v4 = &OT::_NullPool;
  v5 = v4[1] | (*v4 << 8);
  if ( v5 == 2 )
  {
    v2 = v4[3] | (v4[2] << 8);
    if ( v2 )
      v2 = v4[5] | (v4[4] << 8);
  }
  v6 = 0;
  v7 = 0;
  while ( v5 == 1 )
  {
    if ( v6 >= (v4[3] | (v4[2] << 8)) )
      return result;
    v8 = _byteswap_ushort(*&v4[2 * v6 + 4]);
LABEL_13:
    v9 = *(a2 + 8);
    if ( (*(v9 + 4LL * (v8 >> 5) + 84) & (1 << v8)) != 0 )
    {
      v10 = v5 == 2 ? v7 : v6;
      v11 = (result[5] | (result[4] << 8)) <= v10 ? &OT::_NullPool : &result[2 * v10 + 6];
      v12 = v11[1] | (*v11 << 8);
      v13 = v12 ? &result[v12] : &OT::_NullPool;
      v14 = v13[1];
      v15 = *v13;
      v16 = v14 | (*v13 << 8);
      if ( v16 )
      {
        if ( !*(v9 + 80) )
        {
          v17 = 0;
          v18 = v16 - 1;
          for ( i = (v13 + 2); ; i += 2 )
          {
            v20 = ((v14 | (v15 << 8)) <= v17 ? &OT::_NullPool : i);
            v21 = 1 << v20[1];
            v22 = v9 + (((v20[1] | (*v20 << 8)) >> 3) & 0x1FFC);
            *(v22 + 84) |= v21;
            if ( v18 == v17 )
              break;
            v15 = *v13;
            v14 = v13[1];
            ++v17;
          }
        }
      }
    }
    if ( v5 == 2 )
    {
      ++v7;
      v23 = v4[3] | (v4[2] << 8);
      if ( v23 <= v6 )
        v24 = &OT::_NullRangeRecord;
      else
        v24 = &v4[6 * v6 + 4];
      if ( v2 != (v24[3] | (v24[2] << 8)) )
      {
        ++v2;
        break;
      }
      if ( ++v6 < v23 )
        v2 = v4[6 * v6 + 5] | (v4[6 * v6 + 4] << 8);
    }
    else
    {
      ++v6;
    }
  }
  if ( v5 == 2 )
  {
    v8 = v2;
    if ( v6 < (v4[3] | (v4[2] << 8)) )
      goto LABEL_13;
  }
  return result;
}
// A03100: conditional instruction was optimized away because w10.4==1
// A03210: conditional instruction was optimized away because w10.4==2
// A0321C: conditional instruction was optimized away because w10.4==1
// A030AC: variable 'v2' is possibly undefined
