//
// Group: std__split_bufferfxgltfPrimitive
// Total functions: 1
//

//----- (000000000098F7BC) ----------------------------------------------------
long double __fastcall std::__split_buffer<fx::gltf::Primitive>::push_back(__int64 a1, __int64 *a2)
{
  __int64 v2; // x8
  __int64 v3; // x21
  void *v6; // x22
  __int64 *v7; // x24
  unsigned __int64 v8; // x8
  __int64 v9; // x8
  __int64 v10; // x8
  __int64 v11; // x23
  __int64 v12; // x25
  __int64 v13; // x9
  __int64 *v14; // x26
  char v15; // w8
  __int64 v16; // x9
  char v17; // w1
  __int64 v18; // x8
  __int64 *v19; // x8
  bool v20; // zf
  __int64 v21; // x8
  unsigned __int64 v22; // x8
  unsigned __int64 v23; // x25
  __int64 v24; // x23
  __int64 v25; // x0
  __int64 v26; // x10
  __int64 v27; // x9
  __int64 v28; // x12
  unsigned __int64 v29; // x11
  __int64 v30; // x10
  __int64 v31; // x12
  unsigned __int64 v32; // x15
  unsigned __int64 v33; // x17
  __int64 *v34; // x16
  char v35; // w16
  __int64 *v36; // x14
  __int64 v37; // x17
  __int64 v38; // x16
  unsigned __int64 v39; // x15
  __int64 v40; // x17
  __int64 v41; // x1
  unsigned __int64 v42; // x2
  __int64 v43; // x8
  __int64 v44; // x10
  __int64 v45; // x9
  __int64 v46; // x12
  __int64 v47; // x13
  unsigned __int64 v48; // x13
  unsigned __int64 v49; // x12
  long double result; // q0
  char v51; // w9
  __int64 v52; // [xsp+8h] [xbp-48h] BYREF

  v3 = *(a1 + 16);
  v2 = *(a1 + 24);
  if ( v3 == v2 )
  {
    v6 = *a1;
    v7 = *(a1 + 8);
    if ( v7 <= *a1 )
    {
      v21 = v2 - v6;
      v20 = v21 == 0;
      v22 = 0x5555555555555556LL * (v21 >> 5);
      if ( v20 )
        v22 = 1;
      if ( v22 >= 0x2AAAAAAAAAAAAABLL )
        __abort();
      v23 = v22 >> 2;
      v24 = 96 * v22;
      v25 = ___Znwm(96 * v22);
      v26 = v3 - v7;
      v27 = v25 + 96 * v23;
      if ( v3 == v7 )
      {
        v30 = v25 + 96 * v23;
      }
      else
      {
        v28 = v26 >> 5;
        v29 = 0;
        v30 = v27 + v26;
        v31 = 32 * v28;
        v32 = v25 + 96 * v23;
        do
        {
          v36 = &v7[v29 / 8];
          v37 = v7[v29 / 8];
          *(v32 + 8) = v7[v29 / 8 + 1];
          *v32 = v37;
          v38 = v7[v29 / 8 + 2];
          v39 = v25 + 96 * v23 + v29;
          v36[2] = 0;
          *(v39 + 16) = v38;
          *(v39 + 24) = v7[v29 / 8 + 3];
          v40 = v7[v29 / 8 + 4];
          v36[3] = 0;
          *(v39 + 32) = v40;
          v41 = v7[v29 / 8 + 5];
          *(v39 + 40) = v41;
          *(v39 + 48) = v7[v29 / 8 + 6];
          if ( v41 )
          {
            v42 = *(v39 + 24);
            v33 = *(v40 + 8);
            if ( (v42 & (v42 - 1)) != 0 )
            {
              if ( v33 >= v42 )
                v33 %= v42;
            }
            else
            {
              v33 &= v42 - 1;
            }
            *(v38 + 8 * v33) = v39 + 32;
            v34 = &v7[v29 / 8];
            v34[4] = 0;
            v34[5] = 0;
          }
          *(v39 + 56) = 0;
          *(v39 + 64) = 0;
          *(v39 + 72) = 0;
          v29 += 96LL;
          *(v39 + 56) = *(v36 + 7);
          *(v39 + 72) = v36[9];
          v35 = *(v36 + 80);
          v36[7] = 0;
          v36[8] = 0;
          v36[9] = 0;
          *(v39 + 80) = v35;
          *(v39 + 88) = v36[11];
          v32 = v39 + 96;
          *(v36 + 80) = 0;
          v36[11] = 0;
        }
        while ( v31 != v29 );
        v6 = *a1;
        v7 = *(a1 + 8);
        v3 = *(a1 + 16);
      }
      *a1 = v25;
      *(a1 + 8) = v27;
      *(a1 + 16) = v30;
      *(a1 + 24) = v25 + v24;
      if ( v3 != v7 )
      {
        do
        {
          v3 -= 96;
          fx::gltf::Primitive::~Primitive(v3);
        }
        while ( v7 != v3 );
      }
      if ( v6 )
        ___ZdlPv(v6);
    }
    else
    {
      v8 = 0xAAAAAAAAAAAAAAABLL * ((v7 - *a1) >> 5);
      if ( (v8 + 1) >= 0 )
        v9 = v8 + 1;
      else
        v9 = v8 + 2;
      v10 = v9 >> 1;
      v11 = -v10;
      if ( v7 == v3 )
      {
        v19 = &v7[-12 * v10];
      }
      else
      {
        v12 = -12 * v10;
        do
        {
          v13 = *v7;
          v14 = &v7[v12];
          *(v14 + 8) = *(v7 + 8);
          *v14 = v13;
          std::__hash_table<std::__hash_value_type<std::string,unsigned int>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned int>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned int>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned int>>>::__move_assign(
            &v7[v12 + 2],
            v7 + 2);
          std::vector<std::unordered_map<std::string,unsigned int>>::__move_assign(&v7[v12 + 7], (v7 + 7));
          v15 = *(v7 + 80);
          v16 = v7[11];
          *(v7 + 80) = 0;
          v7[11] = 0;
          v17 = v7[v12 + 10];
          *(v14 + 80) = v15;
          v18 = v7[v12 + 11];
          v14[11] = v16;
          v52 = v18;
          nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
            &v52,
            v17);
          v7 += 12;
        }
        while ( v3 != v7 );
        v3 = *(a1 + 8);
        v19 = &v7[12 * v11];
      }
      *(a1 + 8) = v3 + 96 * v11;
      *(a1 + 16) = v19;
    }
  }
  v43 = *(a1 + 16);
  v44 = *a2;
  *(v43 + 8) = *(a2 + 8);
  *v43 = v44;
  v45 = a2[2];
  a2[2] = 0;
  *(v43 + 16) = v45;
  *(v43 + 24) = a2[3];
  a2[3] = 0;
  v46 = a2[4];
  *(v43 + 32) = v46;
  v47 = a2[5];
  *(v43 + 40) = v47;
  *(v43 + 48) = *(a2 + 12);
  if ( v47 )
  {
    v48 = *(v43 + 24);
    v49 = *(v46 + 8);
    if ( (v48 & (v48 - 1)) != 0 )
    {
      if ( v49 >= v48 )
        v49 %= v48;
    }
    else
    {
      v49 &= v48 - 1;
    }
    *(v45 + 8 * v49) = v43 + 32;
    a2[4] = 0;
    a2[5] = 0;
  }
  *(v43 + 56) = 0;
  *(v43 + 64) = 0;
  *(v43 + 72) = 0;
  result = *(a2 + 7);
  *(v43 + 56) = result;
  *(v43 + 72) = a2[9];
  v51 = *(a2 + 80);
  a2[7] = 0;
  a2[8] = 0;
  a2[9] = 0;
  *(v43 + 80) = v51;
  *(v43 + 88) = a2[11];
  *(a2 + 80) = 0;
  a2[11] = 0;
  *(a1 + 16) += 96LL;
  return result;
}
