//
// Group: stdvectorfxgltfAnimationSampler
// Total functions: 2
//

//----- (0000000000A3F3CC) ----------------------------------------------------
void __fastcall std::vector<fx::gltf::Animation::Sampler>::reserve(void **a1, unsigned __int64 a2)
{
  __int64 *v2; // x22
  char *v3; // x19
  __int64 v4; // x21
  __int64 v6; // x0
  char *v7; // x9
  __int64 v8; // x11
  __int64 v9; // x10
  char *v10; // x14
  int v11; // w15
  __int64 v12; // x16
  __int64 v13; // x17
  char *v14; // x10

  v2 = *a1;
  if ( a2 > (a1[2] - *a1) >> 5 )
  {
    if ( a2 >> 59 )
      __abort();
    v3 = a1[1];
    v4 = 32 * a2;
    v6 = ___Znwm(32 * a2);
    v7 = (v6 + v3 - v2);
    if ( v3 == v2 )
    {
      v14 = (v6 + v3 - v2);
    }
    else
    {
      v8 = (v3 - v2) >> 5;
      v9 = 0;
      do
      {
        v10 = &v3[v9];
        v11 = *&v3[v9 - 24];
        v12 = *&v3[v9 - 32];
        v13 = v6 + 32 * v8 + v9;
        v9 -= 32;
        *(v13 - 24) = v11;
        *(v13 - 32) = v12;
        *(v13 - 16) = *(v10 - 16);
        *(v13 - 8) = *(v10 - 1);
        *(v10 - 16) = 0;
        *(v10 - 1) = 0;
      }
      while ( v2 - v3 != v9 );
      v3 = *a1;
      v2 = a1[1];
      v14 = (v6 + 32 * v8 + v9);
    }
    *a1 = v14;
    a1[1] = v7;
    for ( a1[2] = (v6 + v4); v3 != v2; v2 -= 4 )
      nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
        v2 - 1,
        *(v2 - 16));
    if ( v3 )
      ___ZdlPv(v3);
  }
}

//----- (0000000000A555C8) ----------------------------------------------------
char *__fastcall std::vector<fx::gltf::Animation::Sampler>::insert(char **a1, _DWORD *a2, __int64 a3)
{
  char *v3; // x23
  unsigned __int64 v4; // x24
  unsigned __int64 v5; // x8
  __int64 *v7; // x19
  __int64 v9; // x22
  unsigned __int64 v10; // x9
  char *v11; // x10
  __int64 v12; // x12
  __int64 v13; // x8
  __int64 v14; // x25
  char *v15; // x26
  __int64 v16; // x27
  char *v17; // x8
  __int64 v18; // x10
  __int64 v19; // x11
  char v20; // w9
  __int64 v21; // x10
  char v22; // w1
  __int64 v23; // x8
  __int64 v24; // x9
  char *v25; // x10
  char v26; // w8
  __int64 v27; // x9
  char v28; // w1
  __int64 v29; // x8
  unsigned __int64 v30; // x9
  unsigned __int64 v31; // x24
  char *v32; // x0
  char *v33; // x8
  char *v34; // x21
  char *v35; // x9
  char *v36; // x10
  __int64 v37; // t1
  int v38; // w12
  __int64 *v39; // x8
  char *v40; // x10
  __int64 v41; // x11
  __int64 v42; // x9
  char *v43; // x9
  char *v44; // x19
  char *v45; // x10
  char *v47; // [xsp+8h] [xbp-98h] BYREF
  char *v48; // [xsp+10h] [xbp-90h]
  char *v49; // [xsp+18h] [xbp-88h]
  char *v50; // [xsp+20h] [xbp-80h]
  _QWORD *v51; // [xsp+28h] [xbp-78h]
  char v52; // [xsp+30h] [xbp-70h]
  __int64 v53; // [xsp+38h] [xbp-68h] BYREF
  char v54; // [xsp+40h] [xbp-60h]
  __int64 v55; // [xsp+48h] [xbp-58h] BYREF

  v3 = *a1;
  v4 = a1[1];
  v5 = a1[2];
  v7 = a2;
  v9 = (a2 - *a1) >> 5;
  if ( v4 < v5 )
  {
    if ( a2 == v4 )
    {
      v42 = *a3;
      a2[2] = *(a3 + 8);
      *a2 = v42;
      v43 = &v3[32 * v9];
      v43[16] = *(a3 + 16);
      *(v43 + 3) = *(a3 + 24);
      *(a3 + 16) = 0;
      *(a3 + 24) = 0;
      a1[1] = (a2 + 8);
    }
    else
    {
      v10 = v4 - 32;
      v11 = a1[1];
      if ( v4 >= 0x20 )
      {
        v11 = a1[1];
        do
        {
          v12 = *v10;
          *(v11 + 2) = *(v10 + 8);
          *v11 = v12;
          v11[16] = *(v10 + 16);
          *(v11 + 3) = *(v10 + 24);
          *(v10 + 16) = 0;
          *(v10 + 24) = 0;
          v10 += 32LL;
          v11 += 32;
        }
        while ( v10 < v4 );
      }
      a1[1] = v11;
      if ( v4 - a2 != 32 )
      {
        v13 = (v4 - a2 - 32) >> 5;
        v14 = 0;
        v15 = &v3[32 * v9 + 32 * v13];
        v16 = -32 * v13;
        do
        {
          v17 = &v15[v14];
          v18 = *&v15[v14 - 32];
          v19 = v4 + v14;
          *(v19 - 24) = *&v15[v14 - 24];
          *(v19 - 32) = v18;
          v20 = v15[v14 - 16];
          v21 = *&v15[v14 - 8];
          *(v17 - 16) = 0;
          *(v17 - 1) = 0;
          v22 = *(v4 + v14 - 16);
          *(v19 - 16) = v20;
          v52 = v22;
          v23 = *(v4 + v14 - 8);
          *(v19 - 8) = v21;
          v53 = v23;
          nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
            &v53,
            v22);
          v14 -= 32;
        }
        while ( v16 != v14 );
      }
      v24 = *a3;
      v25 = &v3[32 * v9];
      *(v7 + 2) = *(a3 + 8);
      *v7 = v24;
      v26 = *(a3 + 16);
      v27 = *(a3 + 24);
      *(a3 + 16) = 0;
      *(a3 + 24) = 0;
      v28 = v25[16];
      v25[16] = v26;
      v54 = v28;
      v29 = *(v25 + 3);
      *(v25 + 3) = v27;
      v55 = v29;
      nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
        &v55,
        v28);
    }
    return v7;
  }
  v30 = ((v4 - v3) >> 5) + 1;
  if ( v30 >> 59 )
LABEL_17:
    __abort();
  if ( ((v5 - v3) >> 5) >= 0x3FFFFFFFFFFFFFFLL )
  {
    v50 = 0;
    v51 = a1 + 2;
    v31 = 0x7FFFFFFFFFFFFFFLL;
  }
  else
  {
    if ( (v5 - v3) >> 4 >= v30 )
      v31 = (v5 - v3) >> 4;
    else
      v31 = ((v4 - v3) >> 5) + 1;
    v50 = 0;
    v51 = a1 + 2;
    if ( !v31 )
    {
      v32 = 0;
      goto LABEL_20;
    }
    if ( v31 >> 59 )
      goto LABEL_17;
  }
  v32 = ___Znwm(32 * v31);
LABEL_20:
  v47 = v32;
  v48 = &v32[32 * v9];
  v49 = v48;
  v50 = &v32[32 * v31];
  std::__split_buffer<fx::gltf::Animation::Sampler>::push_back(&v47, a3);
  v33 = *a1;
  v34 = v48;
  v35 = v48;
  if ( *a1 != v7 )
  {
    v35 = v48;
    v36 = v7;
    do
    {
      v37 = *(v36 - 4);
      v36 -= 32;
      v38 = *(v36 + 2);
      *(v35 - 4) = v37;
      *(v35 - 6) = v38;
      *(v35 - 16) = v36[16];
      *(v35 - 1) = *(v36 + 3);
      v36[16] = 0;
      *(v36 + 3) = 0;
      v35 = v48 - 32;
      v48 -= 32;
    }
    while ( v33 != v36 );
  }
  v39 = a1[1];
  if ( v39 == v7 )
  {
    v40 = v49;
  }
  else
  {
    v40 = v49;
    do
    {
      v41 = *v7;
      *(v40 + 2) = *(v7 + 2);
      *v40 = v41;
      v40[16] = *(v7 + 16);
      *(v40 + 3) = v7[3];
      *(v7 + 16) = 0;
      v7[3] = 0;
      v7 += 4;
      v40 = v49 + 32;
      v49 += 32;
    }
    while ( v7 != v39 );
    v35 = v48;
    v39 = a1[1];
  }
  v44 = *a1;
  *a1 = v35;
  a1[1] = v40;
  v48 = v44;
  v49 = v39;
  v45 = a1[2];
  a1[2] = v50;
  v50 = v45;
  v47 = v44;
  if ( v39 != v44 )
  {
    do
    {
      v49 = (v39 - 4);
      nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
        v39 - 1,
        *(v39 - 16));
      v39 = v49;
    }
    while ( v49 != v44 );
    v44 = v47;
  }
  if ( v44 )
    ___ZdlPv(v44);
  return v34;
}
