//
// Group: OTContextFormat3
// Total functions: 2
//

//----- (00000000009A4AC8) ----------------------------------------------------
__int64 __fastcall OT::ContextFormat3::closure(unsigned __int8 *a1, __int64 a2)
{
  __int64 v3; // x1
  unsigned __int64 v4; // x9
  unsigned __int8 *v6; // x0
  __int64 result; // x0
  unsigned __int8 v8; // w24
  __int64 v9; // x21
  unsigned __int64 v10; // x23
  __int64 v11; // x25
  unsigned __int8 *v12; // x26
  unsigned __int64 v13; // x9
  unsigned __int8 *v14; // x0
  unsigned __int64 v15; // x21
  int v16; // w8
  unsigned __int8 *v17; // x20
  __int64 (__fastcall *v18)(__int64, _QWORD); // x9
  unsigned __int8 v19; // w10
  int v20; // w1

  v3 = *(a2 + 8);
  v4 = a1[7] | (a1[6] << 8);
  if ( v4 )
    v6 = &a1[v4];
  else
    v6 = &OT::_NullPool;
  result = OT::Coverage::intersects(v6, v3);
  if ( (result & 1) != 0 )
  {
    v8 = a1[4];
    v9 = a1[5];
    v10 = a1[3] | (a1[2] << 8);
    if ( !v10 || (v11 = (v10 - 1), v10 == 1) )
    {
LABEL_13:
      v15 = v9 & 0xFFFFFFFFFFFF00FFLL | (v8 << 8);
      if ( v15 )
      {
        v16 = *(a2 + 24);
        v17 = &a1[2 * v10 + 9];
        if ( v16 )
          goto LABEL_17;
        while ( 1 )
        {
          --v15;
          v17 += 4;
          if ( !v15 )
            break;
          if ( v16 )
          {
LABEL_17:
            v18 = *(a2 + 16);
            if ( v18 )
            {
              v19 = *(v17 - 1);
              v20 = *v17;
              *(a2 + 24) = v16 - 1;
              result = v18(a2, v20 & 0xFFFF00FF | (v19 << 8));
              v16 = *(a2 + 24) + 1;
              *(a2 + 24) = v16;
            }
          }
        }
      }
    }
    else
    {
      v12 = a1 + 9;
      while ( 1 )
      {
        v13 = *v12 | (*(v12 - 1) << 8);
        v14 = v13 ? &a1[v13] : &OT::_NullPool;
        result = OT::Coverage::intersects(v14, *(a2 + 8));
        if ( (result & 1) == 0 )
          break;
        --v11;
        v12 += 2;
        if ( !v11 )
          goto LABEL_13;
      }
    }
  }
  return result;
}

//----- (0000000000A49104) ----------------------------------------------------
__int64 __fastcall OT::ContextFormat3::apply(unsigned __int8 *a1, __int64 a2)
{
  __int64 v2; // x9
  __int64 v3; // x13
  __int64 v4; // x9
  unsigned __int64 v5; // x11
  unsigned __int8 *v6; // x10
  unsigned int v7; // w9
  int v8; // w11
  int v10; // w11
  int v11; // w12
  int v12; // w14
  int v13; // w15
  int v14; // w14
  unsigned int v15; // w11
  int v16; // w13
  int v17; // w16
  int v18; // w17
  int v19; // w0
  unsigned int v20; // w15
  unsigned __int8 *v21; // x10
  char v22; // w0
  unsigned __int8 v24; // w22
  int v25; // w20
  unsigned __int64 v26; // x19
  unsigned int v28; // w1
  unsigned __int8 *v29; // x21
  char matched; // w8
  int32x4_t v32[16]; // [xsp+10h] [xbp-130h] BYREF
  int v33; // [xsp+11Ch] [xbp-24h] BYREF

  v2 = *(a2 + 24);
  v3 = *(v2 + 168);
  v4 = *(v2 + 148);
  v5 = a1[7] | (a1[6] << 8);
  v6 = &a1[v5];
  if ( !v5 )
    v6 = &OT::_NullPool;
  v7 = *(v3 + 20 * v4);
  v8 = v6[1] | (*v6 << 8);
  if ( v8 == 2 )
  {
    v14 = 0;
    v15 = v6[3] | (v6[2] << 8);
    v16 = v15;
LABEL_12:
    v17 = v16 - 1;
    while ( v14 < v16 )
    {
      v18 = v17 + v14;
      if ( v17 + v14 >= 0 )
        v19 = v17 + v14;
      else
        v19 = v18 + 1;
      v20 = v19 >> 1;
      if ( (v6[6 * (v19 >> 1) + 5] | (v6[6 * (v19 >> 1) + 4] << 8)) > v7 )
      {
        v16 = v19 >> 1;
        goto LABEL_12;
      }
      v14 = v20 + 1;
      if ( (v6[6 * (v19 >> 1) + 7] | (v6[6 * (v19 >> 1) + 6] << 8)) >= v7 )
      {
        if ( (v18 + 3) >= 2 )
        {
          v21 = &v6[6 * v20 + 4];
          if ( v15 <= v20 )
            v21 = &OT::_NullRangeRecord;
          v12 = (v21[5] | (v21[4] << 8)) + v7 - (v21[1] | (*v21 << 8));
LABEL_25:
          if ( v12 != -1 )
          {
            v24 = a1[4];
            v25 = a1[5];
            v26 = a1[3] | (a1[2] << 8);
            v28 = a1[3] | (a1[2] << 8);
            v33 = 0;
            v29 = a1;
            matched = OT::match_input(a2, v28, (a1 + 8), OT::match_coverage, a1, &v33, v32, 0, 0);
            v22 = 0;
            if ( (matched & 1) != 0 )
              v22 = OT::apply_lookup(a2, v26, v32, v25 & 0xFFFF00FF | (v24 << 8), &v29[2 * v26 + 6], v33);
            return v22 & 1;
          }
        }
        break;
      }
    }
  }
  else if ( v8 == 1 )
  {
    v10 = 0;
    v11 = v6[3] | (v6[2] << 8);
    while ( v10 < v11 )
    {
      v12 = (v11 - 1 + v10) / 2;
      v13 = v7 - (v6[2 * v12 + 5] | (v6[2 * v12 + 4] << 8));
      if ( v13 < 0 )
      {
        v11 = (v11 - 1 + v10) / 2;
      }
      else
      {
        v10 = v12 + 1;
        if ( !v13 )
          goto LABEL_25;
      }
    }
  }
  v22 = 0;
  return v22 & 1;
}
