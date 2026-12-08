//
// Group: std__split_bufferfxgltfBuffer
// Total functions: 2
//

//----- (00000000009C9E20) ----------------------------------------------------
void __fastcall std::__split_buffer<fx::gltf::Buffer>::~__split_buffer(__int64 a1)
{
  __int64 v1; // x20
  __int64 i; // x21
  void *v4; // x0

  v1 = *(a1 + 8);
  for ( i = *(a1 + 16); i != v1; i = *(a1 + 16) )
  {
    *(a1 + 16) = i - 96;
    v4 = *(i - 24);
    if ( v4 )
    {
      *(i - 16) = v4;
      ___ZdlPv(v4);
    }
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      (i - 32),
      *(i - 40));
    if ( (*(i - 64) & 1) != 0 )
      ___ZdlPv(*(i - 48));
    if ( (*(i - 88) & 1) != 0 )
      ___ZdlPv(*(i - 72));
  }
  if ( *a1 )
    ___ZdlPv(*a1);
}

//----- (00000000009EBFA0) ----------------------------------------------------
long double __fastcall std::__split_buffer<fx::gltf::Buffer>::push_back(__int64 *a1, __int64 a2)
{
  unsigned __int64 v2; // x23
  __int64 v3; // x24
  unsigned __int64 v6; // x21
  __int64 v7; // x25
  unsigned __int64 v8; // x8
  __int64 v9; // x8
  __int64 v10; // x8
  __int64 v11; // x22
  unsigned __int64 v12; // x8
  __int64 v13; // x10
  unsigned __int64 v14; // x8
  unsigned __int64 v15; // x26
  __int64 v16; // x22
  __int64 v17; // x0
  unsigned __int64 v18; // x9
  unsigned __int64 v19; // x10
  __int64 v20; // x11
  __int128 v21; // q0
  __int64 v22; // x12
  __int128 v23; // q0
  __int128 v24; // q0
  __int64 v25; // x8
  __int128 v26; // q0
  long double result; // q0
  __int64 v28; // [xsp+8h] [xbp-68h] BYREF
  unsigned __int64 v29; // [xsp+10h] [xbp-60h]
  unsigned __int64 v30; // [xsp+18h] [xbp-58h]
  __int64 v31; // [xsp+20h] [xbp-50h]
  __int64 v32; // [xsp+28h] [xbp-48h]

  v2 = a1[2];
  v3 = a1[3];
  if ( v2 == v3 )
  {
    v7 = *a1;
    v6 = a1[1];
    if ( v6 <= *a1 )
    {
      v13 = a1[4];
      v14 = 0x5555555555555556LL * ((v3 - v7) >> 5);
      if ( v3 == v7 )
        v14 = 1;
      v31 = 0;
      v32 = v13;
      if ( v14 >= 0x2AAAAAAAAAAAAABLL )
        __abort();
      v15 = v14 >> 2;
      v16 = 96 * v14;
      v17 = ___Znwm(96 * v14);
      v18 = v17 + 96 * v15;
      v28 = v17;
      v29 = v18;
      v30 = v18;
      v31 = v17 + v16;
      if ( v2 == v6 )
      {
        v19 = v17 + 96 * v15;
      }
      else
      {
        v19 = v18 + v2 - v6;
        v20 = v17 + 96 * v15;
        do
        {
          *v20 = *v6;
          v21 = *(v6 + 8);
          *(v20 + 24) = *(v6 + 24);
          *(v20 + 8) = v21;
          v22 = *(v6 + 48);
          v23 = *(v6 + 32);
          *(v6 + 16) = 0;
          *(v6 + 24) = 0;
          *(v6 + 8) = 0;
          *(v20 + 48) = v22;
          *(v20 + 32) = v23;
          LOBYTE(v22) = *(v6 + 56);
          *(v6 + 40) = 0;
          *(v6 + 48) = 0;
          *(v6 + 32) = 0;
          *(v20 + 56) = v22;
          *(v20 + 64) = *(v6 + 64);
          *(v6 + 56) = 0;
          *(v6 + 64) = 0;
          *(v20 + 72) = 0;
          *(v20 + 80) = 0;
          *(v20 + 88) = 0;
          *(v20 + 72) = *(v6 + 72);
          *(v20 + 88) = *(v6 + 88);
          v20 += 96;
          *(v6 + 72) = 0;
          *(v6 + 80) = 0;
          *(v6 + 88) = 0;
          v6 += 96LL;
        }
        while ( v19 != v20 );
        v7 = *a1;
        v6 = a1[1];
        v2 = a1[2];
        v3 = a1[3];
      }
      *a1 = v17;
      a1[1] = v18;
      v28 = v7;
      v29 = v6;
      a1[2] = v19;
      a1[3] = v17 + v16;
      v30 = v2;
      v31 = v3;
      std::__split_buffer<fx::gltf::Buffer>::~__split_buffer(&v28);
      v2 = a1[2];
    }
    else
    {
      v8 = 0xAAAAAAAAAAAAAAABLL * ((v6 - *a1) >> 5);
      if ( (v8 + 1) >= 0 )
        v9 = v8 + 1;
      else
        v9 = v8 + 2;
      v10 = v9 >> 1;
      v11 = -v10;
      if ( v6 == v2 )
      {
        v12 = v6 - 96 * v10;
      }
      else
      {
        do
        {
          fx::gltf::Buffer::operator=(v6 + 96 * v11, v6);
          v6 += 96LL;
        }
        while ( v2 != v6 );
        v2 = a1[1];
        v12 = v6 + 96 * v11;
      }
      a1[1] = v2 + 96 * v11;
      a1[2] = v12;
      v2 = v12;
    }
  }
  *v2 = *a2;
  v24 = *(a2 + 8);
  *(v2 + 24) = *(a2 + 24);
  *(v2 + 8) = v24;
  v25 = *(a2 + 48);
  v26 = *(a2 + 32);
  *(a2 + 16) = 0;
  *(a2 + 24) = 0;
  *(a2 + 8) = 0;
  *(v2 + 48) = v25;
  *(v2 + 32) = v26;
  LOBYTE(v25) = *(a2 + 56);
  *(a2 + 40) = 0;
  *(a2 + 48) = 0;
  *(a2 + 32) = 0;
  *(v2 + 56) = v25;
  *(v2 + 64) = *(a2 + 64);
  *(a2 + 56) = 0;
  *(a2 + 64) = 0;
  *(v2 + 72) = 0;
  *(v2 + 80) = 0;
  *(v2 + 88) = 0;
  result = *(a2 + 72);
  *(v2 + 72) = result;
  *(v2 + 88) = *(a2 + 88);
  *(a2 + 72) = 0;
  *(a2 + 80) = 0;
  *(a2 + 88) = 0;
  a1[2] += 96;
  return result;
}
