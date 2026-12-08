//
// Group: stdvectorTimelineValueKeyFrame
// Total functions: 2
//

//----- (0000000000A0B94C) ----------------------------------------------------
unsigned __int64 __fastcall std::vector<TimelineValue::KeyFrame>::emplace_back<TimelineValue::KeyFrame&>(
        __int64 a1,
        __int64 a2)
{
  unsigned __int64 v2; // x8
  unsigned __int64 v3; // x9
  unsigned __int64 v6; // x23
  __int128 v7; // q0
  __int128 v8; // q2
  __int128 v9; // q1
  void *v10; // x21
  signed __int64 v11; // x22
  unsigned __int64 v12; // x23
  __int64 v13; // x24
  unsigned __int64 v14; // x9
  unsigned __int64 v15; // x9
  __int64 v16; // x0
  __int128 v17; // q1
  __int64 v18; // x9
  __int64 v19; // x24
  __int64 v20; // x8
  __int128 v21; // q0
  __int128 v22; // q2
  __int64 v23; // x20

  v2 = *(a1 + 8);
  v3 = *(a1 + 16);
  if ( v2 >= v3 )
  {
    v10 = *a1;
    v11 = v2 - *a1;
    v12 = 0x8E38E38E38E38E39LL * (v11 >> 3);
    v13 = 0x38E38E38E38E38ELL;
    if ( v12 + 1 > 0x38E38E38E38E38ELL )
      __abort();
    v14 = 0x8E38E38E38E38E39LL * ((v3 - v10) >> 3);
    if ( v14 > 0x1C71C71C71C71C6LL || ((v15 = 2 * v14, v15 >= v12 + 1) ? (v13 = v15) : (v13 = v12 + 1), v13) )
      v16 = ___Znwm(72 * v13);
    else
      v16 = 0;
    v17 = *(a2 + 16);
    v18 = v16 + 8 * (v11 >> 3);
    v19 = v16 + 72 * v13;
    *v18 = *a2;
    *(v18 + 16) = v17;
    v20 = *(a2 + 64);
    v22 = *(a2 + 32);
    v21 = *(a2 + 48);
    v6 = v18 + 72;
    v23 = v18 - v11;
    *(v18 + 64) = v20;
    *(v18 + 32) = v22;
    *(v18 + 48) = v21;
    if ( v11 >= 1 )
      __memcpy((v18 - v11), v10, v11);
    *a1 = v23;
    *(a1 + 8) = v6;
    *(a1 + 16) = v19;
    if ( v10 )
    {
      ___ZdlPv(v10);
      v6 = *(a1 + 8);
    }
  }
  else
  {
    v6 = v2 + 72;
    *v2 = *a2;
    v8 = *(a2 + 32);
    v7 = *(a2 + 48);
    v9 = *(a2 + 16);
    *(v2 + 64) = *(a2 + 64);
    *(v2 + 32) = v8;
    *(v2 + 48) = v7;
    *(v2 + 16) = v9;
    *(a1 + 8) = v2 + 72;
  }
  return v6 - 72;
}

//----- (0000000000A65C60) ----------------------------------------------------
void __fastcall std::vector<TimelineValue::KeyFrame>::__append(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // x8
  __int64 v3; // x9
  void *v6; // x21
  signed __int64 v7; // x22
  unsigned __int64 v8; // x23
  __int64 v9; // x24
  unsigned __int64 v10; // x9
  unsigned __int64 v11; // x9
  __int64 v12; // x0
  __int64 v13; // x10
  __int64 v14; // x23
  unsigned __int64 v15; // x24
  __int64 v16; // x20

  v2 = *(a1 + 8);
  v3 = *(a1 + 16);
  if ( 0x8E38E38E38E38E39LL * ((v3 - v2) >> 3) >= a2 )
  {
    if ( a2 )
      v2 += 72 * ((72 * a2 - 72) / 0x48) + 72;
    *(a1 + 8) = v2;
  }
  else
  {
    v6 = *a1;
    v7 = v2 - *a1;
    v8 = 0x8E38E38E38E38E39LL * (v7 >> 3);
    v9 = 0x38E38E38E38E38ELL;
    if ( v8 + a2 > 0x38E38E38E38E38ELL )
      __abort();
    v10 = 0x8E38E38E38E38E39LL * ((v3 - v6) >> 3);
    if ( v10 > 0x1C71C71C71C71C6LL || ((v11 = 2 * v10, v11 >= v8 + a2) ? (v9 = v11) : (v9 = v8 + a2), v9) )
      v12 = ___Znwm(72 * v9);
    else
      v12 = 0;
    v13 = v12 + 8 * (v7 >> 3);
    v14 = v12 + 72 * v9;
    v15 = v13 + 72 * ((72 * a2 - 72) / 0x48) + 72;
    v16 = v13 - v7;
    if ( v7 >= 1 )
      __memcpy((v13 - v7), v6, v7);
    *a1 = v16;
    *(a1 + 8) = v15;
    *(a1 + 16) = v14;
    if ( v6 )
      ___ZdlPv(v6);
  }
}
