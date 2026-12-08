//
// Group: stdvectorfxgltfCamera
// Total functions: 4
//

//----- (00000000009C10A8) ----------------------------------------------------
char *__fastcall std::vector<fx::gltf::Camera>::insert(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x8
  unsigned __int64 v4; // x9
  unsigned __int64 v5; // x10
  char *i; // x19
  __int64 v9; // x23
  char *v10; // x22
  __int64 v11; // x10
  unsigned __int64 v12; // x12
  unsigned __int64 v13; // x11
  __int128 v14; // q0
  int v15; // w13
  __int128 v16; // q0
  __int64 v17; // x21
  __int64 v18; // x23
  __int64 v19; // x22
  unsigned __int64 v20; // x9
  unsigned __int64 v21; // x10
  unsigned __int64 v22; // x10
  char *v23; // x0
  __int64 v24; // x0
  char *v25; // x20
  __int64 *v26; // x21
  __int128 v27; // q0
  __int64 v28; // x8
  int v29; // w9
  __int128 v30; // q0
  void *v32; // [xsp+8h] [xbp-58h] BYREF
  char *v33; // [xsp+10h] [xbp-50h]
  char *v34; // [xsp+18h] [xbp-48h]
  char *v35; // [xsp+20h] [xbp-40h]
  __int64 *v36; // [xsp+28h] [xbp-38h]

  v3 = *a1;
  v4 = a1[1];
  v5 = a1[2];
  i = a2;
  v9 = 0x6DB6DB6DB6DB6DB7LL * ((a2 - *a1) >> 4);
  if ( v4 < v5 )
  {
    if ( a2 == v4 )
    {
      v27 = *a3;
      v28 = v3 + 16 * ((a2 - *a1) >> 4);
      *(a2 + 16) = *(a3 + 16);
      *a2 = v27;
      v29 = *(a3 + 24);
      *(a3 + 8) = 0;
      *(a3 + 16) = 0;
      *a3 = 0;
      *(v28 + 24) = v29;
      *(v28 + 32) = *(a3 + 32);
      *(v28 + 48) = *(a3 + 48);
      *(v28 + 56) = *(a3 + 56);
      v30 = *(a3 + 64);
      *(a3 + 48) = 0;
      *(a3 + 56) = 0;
      *(v28 + 64) = v30;
      *(v28 + 80) = *(a3 + 80);
      *(v28 + 88) = *(a3 + 88);
      LOBYTE(v29) = *(a3 + 96);
      *(a3 + 80) = 0;
      *(a3 + 88) = 0;
      *(v28 + 96) = v29;
      *(v28 + 104) = *(a3 + 104);
      *(a3 + 96) = 0;
      *(a3 + 104) = 0;
      a1[1] = a2 + 112;
    }
    else
    {
      v10 = (v4 - 112);
      v11 = v4 - a2 - 112;
      if ( v4 >= 0x70 )
      {
        v12 = v4 - 112;
        v13 = a1[1];
        do
        {
          v14 = *v12;
          *(v13 + 16) = *(v12 + 16);
          *v13 = v14;
          v15 = *(v12 + 24);
          *(v12 + 8) = 0;
          *(v12 + 16) = 0;
          *v12 = 0;
          *(v13 + 24) = v15;
          *(v13 + 32) = *(v12 + 32);
          *(v13 + 48) = *(v12 + 48);
          *(v13 + 56) = *(v12 + 56);
          v16 = *(v12 + 64);
          *(v12 + 48) = 0;
          *(v12 + 56) = 0;
          *(v13 + 64) = v16;
          *(v13 + 80) = *(v12 + 80);
          *(v13 + 88) = *(v12 + 88);
          LOBYTE(v15) = *(v12 + 96);
          *(v12 + 80) = 0;
          *(v12 + 88) = 0;
          *(v13 + 96) = v15;
          *(v13 + 104) = *(v12 + 104);
          *(v12 + 96) = 0;
          *(v12 + 104) = 0;
          v12 += 112LL;
          v13 += 112LL;
        }
        while ( v12 < v4 );
        v4 = v13;
      }
      a1[1] = v4;
      if ( v11 )
      {
        v17 = 16 * (v11 >> 4);
        v18 = v3 + 112 * v9 - 112;
        do
        {
          fx::gltf::Camera::operator=(v10, (v18 + v17));
          v17 -= 112;
          v10 -= 112;
        }
        while ( v17 );
      }
      fx::gltf::Camera::operator=(i, a3);
    }
    return i;
  }
  v19 = 0x249249249249249LL;
  v20 = 0x6DB6DB6DB6DB6DB7LL * ((v4 - v3) >> 4) + 1;
  if ( v20 > 0x249249249249249LL )
    __abort();
  v21 = 0x6DB6DB6DB6DB6DB7LL * ((v5 - v3) >> 4);
  if ( v21 >= 0x124924924924924LL )
  {
    v35 = 0;
    v36 = a1 + 2;
LABEL_19:
    v23 = ___Znwm(112 * v19);
    goto LABEL_20;
  }
  v22 = 2 * v21;
  if ( v22 >= v20 )
    v19 = v22;
  else
    v19 = v20;
  v35 = 0;
  v36 = a1 + 2;
  if ( v19 )
    goto LABEL_19;
  v23 = 0;
LABEL_20:
  v32 = v23;
  v33 = &v23[112 * v9];
  v34 = v33;
  v35 = &v23[112 * v19];
  std::__split_buffer<fx::gltf::Camera>::push_back(&v32, a3);
  v24 = std::vector<fx::gltf::Camera>::__swap_out_circular_buffer(a1, &v32, i);
  v25 = v33;
  v26 = v34;
  for ( i = v24; v34 != v25; v26 = v34 )
  {
    v34 = (v26 - 14);
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      v26 - 1,
      *(v26 - 16));
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      v26 - 3,
      *(v26 - 32));
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      v26 - 7,
      *(v26 - 64));
    if ( (*(v26 - 14) & 1) != 0 )
      ___ZdlPv(*(v26 - 12));
  }
  if ( v32 )
    ___ZdlPv(v32);
  return i;
}

//----- (0000000000A06EA8) ----------------------------------------------------
void __fastcall std::vector<fx::gltf::Camera>::reserve(void **a1, unsigned __int64 a2)
{
  __int64 *v2; // x22
  char *v3; // x19
  __int64 v4; // x21
  __int64 v6; // x0
  char *v7; // x9
  __int64 v8; // x11
  __int64 v9; // x10
  char *v10; // x14
  __int64 v11; // x15
  __int128 v12; // q0
  __int64 v13; // x16
  __int128 v14; // q0
  char *v15; // x10
  char *v16; // x20
  char v17; // t1

  v2 = *a1;
  if ( 0x6DB6DB6DB6DB6DB7LL * ((a1[2] - *a1) >> 4) < a2 )
  {
    if ( a2 >= 0x24924924924924ALL )
      __abort();
    v3 = a1[1];
    v4 = 112 * a2;
    v6 = ___Znwm(112 * a2);
    v7 = (v6 + v3 - v2);
    if ( v3 == v2 )
    {
      v15 = (v6 + v3 - v2);
    }
    else
    {
      v8 = 0x6DB6DB6DB6DB6DB7LL * ((v3 - v2) >> 4);
      v9 = 0;
      do
      {
        v10 = &v3[v9];
        v11 = *&v3[v9 - 96];
        v12 = *&v3[v9 - 112];
        v13 = v6 + 16 * ((v3 - v2) >> 4) + v9;
        v9 -= 112;
        *(v13 - 96) = v11;
        *(v13 - 112) = v12;
        LODWORD(v11) = *(v10 - 22);
        *(v10 - 13) = 0;
        *(v10 - 12) = 0;
        *(v10 - 14) = 0;
        *(v13 - 88) = v11;
        *(v13 - 80) = *(v10 - 5);
        *(v13 - 64) = *(v10 - 64);
        *(v13 - 56) = *(v10 - 7);
        v14 = *(v10 - 3);
        *(v10 - 64) = 0;
        *(v10 - 7) = 0;
        *(v13 - 48) = v14;
        *(v13 - 32) = *(v10 - 32);
        *(v13 - 24) = *(v10 - 3);
        LOBYTE(v11) = *(v10 - 16);
        *(v10 - 32) = 0;
        *(v10 - 3) = 0;
        *(v13 - 16) = v11;
        *(v13 - 8) = *(v10 - 1);
        *(v10 - 16) = 0;
        *(v10 - 1) = 0;
      }
      while ( v2 - v3 != v9 );
      v3 = *a1;
      v2 = a1[1];
      v15 = (v6 + 112 * v8 + v9);
    }
    *a1 = v15;
    a1[1] = v7;
    a1[2] = (v6 + v4);
    if ( v2 != v3 )
    {
      v16 = v2;
      do
      {
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          v2 - 1,
          *(v2 - 16));
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          v2 - 3,
          *(v2 - 32));
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          v2 - 7,
          *(v2 - 64));
        v17 = *(v16 - 112);
        v16 -= 112;
        if ( (v17 & 1) != 0 )
          ___ZdlPv(*(v2 - 12));
        v2 = v16;
      }
      while ( v3 != v16 );
    }
    if ( v3 )
      ___ZdlPv(v3);
  }
}

//----- (0000000000A10858) ----------------------------------------------------
__int64 __fastcall std::vector<fx::gltf::Camera>::__swap_out_circular_buffer(__int64 *a1, _QWORD *a2, __int128 *a3)
{
  __int64 v4; // x9
  __int64 result; // x0
  bool v6; // zf
  __int64 v7; // x10
  __int64 v8; // x9
  unsigned __int64 v9; // x11
  __int128 *v10; // x12
  __int64 v11; // x13
  __int128 v12; // q0
  __int128 v13; // q0
  __int64 v14; // x10
  __int64 v15; // x9
  __int128 v16; // q0
  int v17; // w11
  __int128 v18; // q0
  __int64 v19; // x10
  __int64 v20; // x9
  __int64 v21; // x10
  __int64 v22; // x9
  __int64 v23; // x10
  __int64 v24; // x8

  v4 = *a1;
  result = a2[1];
  v7 = v4 - a3;
  v6 = v4 == a3;
  v8 = result;
  if ( !v6 )
  {
    v9 = 0;
    v8 = a2[1];
    do
    {
      v10 = &a3[v9 / 0x10];
      v11 = *&a3[v9 / 0x10 - 6];
      v12 = a3[v9 / 0x10 - 7];
      v9 -= 112LL;
      *(v8 - 96) = v11;
      *(v8 - 112) = v12;
      LODWORD(v11) = *(v10 - 22);
      *(v10 - 13) = 0;
      *(v10 - 12) = 0;
      *(v10 - 14) = 0;
      *(v8 - 88) = v11;
      *(v8 - 80) = *(v10 - 5);
      *(v8 - 64) = *(v10 - 64);
      *(v8 - 56) = *(v10 - 7);
      v13 = *(v10 - 3);
      *(v10 - 64) = 0;
      *(v10 - 7) = 0;
      *(v8 - 48) = v13;
      *(v8 - 32) = *(v10 - 32);
      *(v8 - 24) = *(v10 - 3);
      LOBYTE(v11) = *(v10 - 16);
      *(v10 - 32) = 0;
      *(v10 - 3) = 0;
      *(v8 - 16) = v11;
      *(v8 - 8) = *(v10 - 1);
      *(v10 - 16) = 0;
      *(v10 - 1) = 0;
      v8 = a2[1] - 112LL;
      a2[1] = v8;
    }
    while ( v7 != v9 );
  }
  v14 = a1[1];
  if ( v14 != a3 )
  {
    v15 = a2[2];
    do
    {
      v16 = *a3;
      *(v15 + 16) = *(a3 + 2);
      *v15 = v16;
      v17 = *(a3 + 6);
      *(a3 + 1) = 0;
      *(a3 + 2) = 0;
      *a3 = 0;
      *(v15 + 24) = v17;
      *(v15 + 32) = a3[2];
      *(v15 + 48) = *(a3 + 48);
      *(v15 + 56) = *(a3 + 7);
      v18 = a3[4];
      *(a3 + 48) = 0;
      *(a3 + 7) = 0;
      *(v15 + 64) = v18;
      *(v15 + 80) = *(a3 + 80);
      *(v15 + 88) = *(a3 + 11);
      LOBYTE(v17) = *(a3 + 96);
      *(a3 + 80) = 0;
      *(a3 + 11) = 0;
      *(v15 + 96) = v17;
      *(v15 + 104) = *(a3 + 13);
      *(a3 + 96) = 0;
      *(a3 + 13) = 0;
      a3 += 7;
      v15 = a2[2] + 112LL;
      a2[2] = v15;
    }
    while ( a3 != v14 );
    v8 = a2[1];
  }
  v19 = *a1;
  *a1 = v8;
  v20 = a2[2];
  a2[1] = v19;
  v21 = a1[1];
  a1[1] = v20;
  v22 = a2[3];
  a2[2] = v21;
  v23 = a1[2];
  a1[2] = v22;
  v24 = a2[1];
  a2[3] = v23;
  *a2 = v24;
  return result;
}

//----- (0000000000A1AB8C) ----------------------------------------------------
long double __fastcall std::vector<fx::gltf::Camera>::__move_assign(void **a1, __int64 a2)
{
  __int64 *v2; // x21
  __int64 *v5; // x23
  __int64 *v6; // x22
  char v7; // t1
  void *v8; // x0
  long double result; // q0

  v2 = *a1;
  if ( *a1 )
  {
    v5 = a1[1];
    if ( v5 == v2 )
    {
      v8 = *a1;
    }
    else
    {
      v6 = a1[1];
      do
      {
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          v5 - 1,
          *(v5 - 16));
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          v5 - 3,
          *(v5 - 32));
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          v5 - 7,
          *(v5 - 64));
        v7 = *(v6 - 112);
        v6 -= 14;
        if ( (v7 & 1) != 0 )
          ___ZdlPv(*(v5 - 12));
        v5 = v6;
      }
      while ( v2 != v6 );
      v8 = *a1;
    }
    a1[1] = v2;
    ___ZdlPv(v8);
    *a1 = 0;
    a1[1] = 0;
    a1[2] = 0;
  }
  result = *a2;
  *a1 = *a2;
  a1[2] = *(a2 + 16);
  *a2 = 0;
  *(a2 + 8) = 0;
  *(a2 + 16) = 0;
  return result;
}
