//
// Group: stdvectorfxgltfImage
// Total functions: 2
//

//----- (00000000009E419C) ----------------------------------------------------
void __fastcall std::vector<fx::gltf::Image>::reserve(__int64 *a1, unsigned __int64 a2)
{
  __int64 v2; // x23
  __int64 v3; // x22
  __int64 v4; // x21
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 v8; // x9
  __int64 v9; // x8
  int v10; // t1
  __int128 v11; // q0
  __int64 v12; // x9
  __int128 v13; // q0
  __int64 v14; // x9
  __int128 v15; // q0
  __int64 v16; // x11
  __int64 v17; // x10
  __int64 v18; // [xsp+8h] [xbp-58h] BYREF
  __int64 v19; // [xsp+10h] [xbp-50h]
  __int64 v20; // [xsp+18h] [xbp-48h]
  __int64 v21; // [xsp+20h] [xbp-40h]
  _QWORD *v22; // [xsp+28h] [xbp-38h]

  v2 = a1[2];
  v3 = *a1;
  if ( 0xAAAAAAAAAAAAAAABLL * ((v2 - *a1) >> 5) < a2 )
  {
    v4 = a1[1];
    v21 = 0;
    v22 = a1 + 2;
    if ( a2 >= 0x2AAAAAAAAAAAAABLL )
      __abort();
    v6 = 96 * a2;
    v7 = ___Znwm(96 * a2);
    v8 = v7 + v6;
    v9 = v7 + v4 - v3;
    v18 = v7;
    v19 = v9;
    v20 = v9;
    v21 = v7 + v6;
    if ( v4 == v3 )
    {
      v16 = v7 + v4 - v3;
      v17 = v4;
    }
    else
    {
      do
      {
        v10 = *(v4 - 96);
        v4 -= 96;
        *(v9 - 96) = v10;
        v11 = *(v4 + 8);
        *(v9 - 72) = *(v4 + 24);
        *(v9 - 88) = v11;
        v12 = *(v4 + 48);
        v13 = *(v4 + 32);
        *(v4 + 16) = 0;
        *(v4 + 24) = 0;
        *(v4 + 8) = 0;
        *(v9 - 48) = v12;
        *(v9 - 64) = v13;
        v14 = *(v4 + 72);
        v15 = *(v4 + 56);
        *(v4 + 40) = 0;
        *(v4 + 48) = 0;
        *(v4 + 32) = 0;
        *(v9 - 24) = v14;
        *(v9 - 40) = v15;
        LOBYTE(v14) = *(v4 + 80);
        *(v4 + 64) = 0;
        *(v4 + 72) = 0;
        *(v4 + 56) = 0;
        *(v9 - 16) = v14;
        *(v9 - 8) = *(v4 + 88);
        *(v4 + 80) = 0;
        *(v4 + 88) = 0;
        v9 = v19 - 96;
        v19 -= 96;
      }
      while ( v3 != v4 );
      v16 = v9;
      v17 = *a1;
      v4 = a1[1];
      v9 = v20;
      v8 = v21;
      v2 = a1[2];
    }
    *a1 = v16;
    a1[1] = v9;
    v19 = v17;
    v20 = v4;
    a1[2] = v8;
    v21 = v2;
    v18 = v17;
    std::__split_buffer<fx::gltf::Image>::~__split_buffer(&v18);
  }
}

//----- (00000000009FF9E4) ----------------------------------------------------
__int64 __fastcall std::vector<fx::gltf::Image>::insert(__int64 *a1, _DWORD *a2, __int64 a3)
{
  __int64 v3; // x8
  unsigned __int64 v4; // x9
  unsigned __int64 v5; // x10
  __int64 v7; // x19
  unsigned __int64 v9; // x23
  __int64 v10; // x22
  __int64 v11; // x10
  unsigned __int64 v12; // x12
  unsigned __int64 v13; // x11
  __int128 v14; // q0
  __int64 v15; // x13
  __int128 v16; // q0
  __int64 v17; // x13
  __int128 v18; // q0
  __int64 v19; // x20
  __int64 v20; // x23
  __int64 v21; // x24
  unsigned __int64 v22; // x9
  unsigned __int64 v23; // x10
  unsigned __int64 v24; // x10
  __int64 v25; // x0
  __int64 v26; // x8
  __int64 v27; // x21
  __int64 v28; // x9
  __int64 v29; // x10
  int v30; // t1
  __int128 v31; // q0
  __int64 v32; // x11
  __int128 v33; // q0
  __int64 v34; // x11
  __int128 v35; // q0
  __int64 v36; // x8
  __int64 v37; // x10
  __int128 v38; // q0
  __int64 v39; // x9
  __int128 v40; // q0
  __int64 v41; // x9
  __int128 v42; // q0
  __int64 v43; // x8
  __int128 v44; // q0
  __int64 v45; // x9
  __int128 v46; // q0
  __int64 v47; // x9
  __int128 v48; // q0
  __int64 v49; // x11
  __int64 v50; // x9
  __int64 v52; // [xsp+8h] [xbp-58h] BYREF
  __int64 v53; // [xsp+10h] [xbp-50h]
  __int64 v54; // [xsp+18h] [xbp-48h]
  __int64 v55; // [xsp+20h] [xbp-40h]
  _QWORD *v56; // [xsp+28h] [xbp-38h]

  v3 = *a1;
  v4 = a1[1];
  v5 = a1[2];
  v7 = a2;
  v9 = 0xAAAAAAAAAAAAAAABLL * ((a2 - *a1) >> 5);
  if ( v4 < v5 )
  {
    if ( a2 == v4 )
    {
      v43 = v3 + 32 * ((a2 - *a1) >> 5);
      *a2 = *a3;
      v44 = *(a3 + 8);
      *(v43 + 24) = *(a3 + 24);
      *(v43 + 8) = v44;
      v45 = *(a3 + 48);
      v46 = *(a3 + 32);
      *(a3 + 16) = 0;
      *(a3 + 24) = 0;
      *(a3 + 8) = 0;
      *(v43 + 48) = v45;
      *(v43 + 32) = v46;
      v47 = *(a3 + 72);
      v48 = *(a3 + 56);
      *(a3 + 40) = 0;
      *(a3 + 48) = 0;
      *(a3 + 32) = 0;
      *(v43 + 72) = v47;
      *(v43 + 56) = v48;
      LOBYTE(v47) = *(a3 + 80);
      *(a3 + 64) = 0;
      *(a3 + 72) = 0;
      *(a3 + 56) = 0;
      *(v43 + 80) = v47;
      *(v43 + 88) = *(a3 + 88);
      *(a3 + 80) = 0;
      *(a3 + 88) = 0;
      a1[1] = (a2 + 24);
    }
    else
    {
      v10 = v4 - 96;
      v11 = v4 - a2 - 96;
      if ( v4 >= 0x60 )
      {
        v12 = v4 - 96;
        v13 = a1[1];
        do
        {
          *v13 = *v12;
          v14 = *(v12 + 8);
          *(v13 + 24) = *(v12 + 24);
          *(v13 + 8) = v14;
          v15 = *(v12 + 48);
          v16 = *(v12 + 32);
          *(v12 + 16) = 0;
          *(v12 + 24) = 0;
          *(v12 + 8) = 0;
          *(v13 + 48) = v15;
          *(v13 + 32) = v16;
          v17 = *(v12 + 72);
          v18 = *(v12 + 56);
          *(v12 + 40) = 0;
          *(v12 + 48) = 0;
          *(v12 + 32) = 0;
          *(v13 + 72) = v17;
          *(v13 + 56) = v18;
          LOBYTE(v17) = *(v12 + 80);
          *(v12 + 64) = 0;
          *(v12 + 72) = 0;
          *(v12 + 56) = 0;
          *(v13 + 80) = v17;
          *(v13 + 88) = *(v12 + 88);
          *(v12 + 80) = 0;
          *(v12 + 88) = 0;
          v12 += 96LL;
          v13 += 96LL;
        }
        while ( v12 < v4 );
        v4 = v13;
      }
      a1[1] = v4;
      if ( v11 )
      {
        v19 = 32 * (v11 >> 5);
        v20 = v3 + 96 * v9 - 96;
        do
        {
          fx::gltf::Image::operator=(v10, v20 + v19);
          v19 -= 96;
          v10 -= 96;
        }
        while ( v19 );
      }
      fx::gltf::Image::operator=(v7, a3);
    }
    return v7;
  }
  v21 = 0x2AAAAAAAAAAAAAALL;
  v22 = 0xAAAAAAAAAAAAAAABLL * ((v4 - v3) >> 5) + 1;
  if ( v22 > 0x2AAAAAAAAAAAAAALL )
    __abort();
  v23 = 0xAAAAAAAAAAAAAAABLL * ((v5 - v3) >> 5);
  if ( v23 >= 0x155555555555555LL )
  {
    v55 = 0;
    v56 = a1 + 2;
LABEL_19:
    v25 = ___Znwm(96 * v21);
    goto LABEL_20;
  }
  v24 = 2 * v23;
  if ( v24 >= v22 )
    v21 = v24;
  else
    v21 = v22;
  v55 = 0;
  v56 = a1 + 2;
  if ( v21 )
    goto LABEL_19;
  v25 = 0;
LABEL_20:
  v52 = v25;
  v53 = v25 + 96 * v9;
  v54 = v53;
  v55 = v25 + 96 * v21;
  std::__split_buffer<fx::gltf::Image>::push_back(&v52, a3);
  v26 = *a1;
  v27 = v53;
  v28 = v53;
  if ( *a1 != v7 )
  {
    v28 = v53;
    v29 = v7;
    do
    {
      v30 = *(v29 - 96);
      v29 -= 96;
      *(v28 - 96) = v30;
      v31 = *(v29 + 8);
      *(v28 - 72) = *(v29 + 24);
      *(v28 - 88) = v31;
      v32 = *(v29 + 48);
      v33 = *(v29 + 32);
      *(v29 + 16) = 0;
      *(v29 + 24) = 0;
      *(v29 + 8) = 0;
      *(v28 - 48) = v32;
      *(v28 - 64) = v33;
      v34 = *(v29 + 72);
      v35 = *(v29 + 56);
      *(v29 + 40) = 0;
      *(v29 + 48) = 0;
      *(v29 + 32) = 0;
      *(v28 - 24) = v34;
      *(v28 - 40) = v35;
      LOBYTE(v34) = *(v29 + 80);
      *(v29 + 64) = 0;
      *(v29 + 72) = 0;
      *(v29 + 56) = 0;
      *(v28 - 16) = v34;
      *(v28 - 8) = *(v29 + 88);
      *(v29 + 80) = 0;
      *(v29 + 88) = 0;
      v28 = v53 - 96;
      v53 -= 96;
    }
    while ( v26 != v29 );
  }
  v36 = a1[1];
  if ( v36 == v7 )
  {
    v37 = v54;
  }
  else
  {
    v37 = v54;
    do
    {
      *v37 = *v7;
      v38 = *(v7 + 8);
      *(v37 + 24) = *(v7 + 24);
      *(v37 + 8) = v38;
      v39 = *(v7 + 48);
      v40 = *(v7 + 32);
      *(v7 + 16) = 0;
      *(v7 + 24) = 0;
      *(v7 + 8) = 0;
      *(v37 + 48) = v39;
      *(v37 + 32) = v40;
      v41 = *(v7 + 72);
      v42 = *(v7 + 56);
      *(v7 + 40) = 0;
      *(v7 + 48) = 0;
      *(v7 + 32) = 0;
      *(v37 + 72) = v41;
      *(v37 + 56) = v42;
      LOBYTE(v41) = *(v7 + 80);
      *(v7 + 64) = 0;
      *(v7 + 72) = 0;
      *(v7 + 56) = 0;
      *(v37 + 80) = v41;
      *(v37 + 88) = *(v7 + 88);
      *(v7 + 80) = 0;
      *(v7 + 88) = 0;
      v7 += 96;
      v37 = v54 + 96;
      v54 += 96;
    }
    while ( v7 != v36 );
    v28 = v53;
    v36 = a1[1];
  }
  v49 = *a1;
  *a1 = v28;
  a1[1] = v37;
  v53 = v49;
  v54 = v36;
  v50 = a1[2];
  a1[2] = v55;
  v55 = v50;
  v52 = v49;
  std::__split_buffer<fx::gltf::Image>::~__split_buffer(&v52);
  return v27;
}
