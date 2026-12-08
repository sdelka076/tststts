//
// Group: std__split_bufferstdunordered_mapstdstringunsignedint
// Total functions: 1
//

//----- (000000000099F804) ----------------------------------------------------
void __fastcall std::__split_buffer<std::unordered_map<std::string,unsigned int>>::push_back(__int64 a1, __int64 *a2)
{
  void **v2; // x8
  void **v3; // x24
  __int64 *v6; // x21
  _BYTE *v7; // x22
  unsigned __int64 v8; // x8
  __int64 v9; // x8
  __int64 v10; // x8
  __int64 v11; // x22
  __int64 *v12; // x8
  bool v13; // zf
  __int64 v14; // x8
  unsigned __int64 v15; // x8
  unsigned __int64 v16; // x25
  __int64 v17; // x23
  __int64 v18; // x0
  __int64 v19; // x10
  __int64 v20; // x9
  __int64 v21; // x12
  unsigned __int64 v22; // x11
  __int64 v23; // x10
  __int64 v24; // x12
  __int64 *v25; // x14
  unsigned __int64 v26; // x16
  __int64 *v27; // x15
  __int64 *v28; // x17
  __int64 v29; // x15
  unsigned __int64 v30; // x14
  __int64 v31; // x16
  __int64 v32; // x1
  unsigned __int64 v33; // x1
  __int64 v34; // x10
  __int64 v35; // x8
  __int64 v36; // x11
  _QWORD *v37; // x20
  __int64 v38; // t1
  __int64 v39; // x9
  __int64 v40; // x12
  unsigned __int64 v41; // x12
  unsigned __int64 v42; // x10
  void **v43; // x23
  void **v44; // x25
  void *v45; // x0

  v3 = *(a1 + 16);
  v2 = *(a1 + 24);
  if ( v3 == v2 )
  {
    v7 = *a1;
    v6 = *(a1 + 8);
    if ( v6 <= *a1 )
    {
      v14 = v2 - v7;
      v13 = v14 == 0;
      v15 = 0x999999999999999ALL * (v14 >> 3);
      if ( v13 )
        v15 = 1;
      if ( v15 >= 0x666666666666667LL )
        __abort();
      v16 = v15 >> 2;
      v17 = 40 * v15;
      v18 = ___Znwm(40 * v15);
      v19 = v3 - v6;
      v20 = v18 + 40 * v16;
      if ( v3 == v6 )
      {
        v23 = v18 + 40 * v16;
      }
      else
      {
        v21 = v19 >> 3;
        v22 = 0;
        v23 = v20 + v19;
        v24 = 8 * v21;
        v25 = (v18 + 40 * v16);
        do
        {
          v28 = &v6[v22 / 8];
          v29 = v6[v22 / 8];
          *v28 = 0;
          *v25 = v29;
          v30 = v18 + 40 * v16 + v22;
          *(v30 + 8) = v6[v22 / 8 + 1];
          v31 = v6[v22 / 8 + 2];
          v28[1] = 0;
          *(v30 + 16) = v31;
          v32 = v6[v22 / 8 + 3];
          *(v30 + 24) = v32;
          *(v30 + 32) = v6[v22 / 8 + 4];
          if ( v32 )
          {
            v33 = *(v30 + 8);
            v26 = *(v31 + 8);
            if ( (v33 & (v33 - 1)) != 0 )
            {
              if ( v26 >= v33 )
                v26 %= v33;
            }
            else
            {
              v26 &= v33 - 1;
            }
            *(v29 + 8 * v26) = v30 + 16;
            v27 = &v6[v22 / 8];
            v27[2] = 0;
            v27[3] = 0;
          }
          v22 += 40LL;
          v25 = (v30 + 40);
        }
        while ( v24 != v22 );
        v7 = *a1;
        v6 = *(a1 + 8);
        v3 = *(a1 + 16);
      }
      *a1 = v18;
      *(a1 + 8) = v20;
      *(a1 + 16) = v23;
      *(a1 + 24) = v18 + v17;
      while ( v3 != v6 )
      {
        v43 = *(v3 - 3);
        v3 -= 5;
        if ( v43 )
        {
          do
          {
            v44 = *v43;
            if ( (v43[2] & 1) != 0 )
              ___ZdlPv(v43[4]);
            ___ZdlPv(v43);
            v43 = v44;
          }
          while ( v44 );
        }
        v45 = *v3;
        *v3 = 0;
        if ( v45 )
          ___ZdlPv(v45);
      }
      if ( v7 )
        ___ZdlPv(v7);
    }
    else
    {
      v8 = 0xCCCCCCCCCCCCCCCDLL * ((v6 - *a1) >> 3);
      if ( (v8 + 1) >= 0 )
        v9 = v8 + 1;
      else
        v9 = v8 + 2;
      v10 = v9 >> 1;
      v11 = -v10;
      if ( v6 == v3 )
      {
        v12 = &v6[-5 * v10];
      }
      else
      {
        do
        {
          std::__hash_table<std::__hash_value_type<std::string,unsigned int>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned int>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned int>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned int>>>::__move_assign(
            &v6[5 * v11],
            v6);
          v6 += 5;
        }
        while ( v3 != v6 );
        v3 = *(a1 + 8);
        v12 = &v6[5 * v11];
      }
      *(a1 + 8) = &v3[5 * v11];
      *(a1 + 16) = v12;
    }
  }
  v34 = *(a1 + 16);
  v35 = *a2;
  *a2 = 0;
  *v34 = v35;
  *(v34 + 8) = a2[1];
  a2[1] = 0;
  v38 = a2[2];
  v37 = a2 + 2;
  v36 = v38;
  *(v34 + 16) = v38;
  v39 = v34 + 16;
  v40 = v37[1];
  *(v34 + 24) = v40;
  *(v34 + 32) = *(v37 + 4);
  if ( v40 )
  {
    v41 = *(v34 + 8);
    v42 = *(v36 + 8);
    if ( (v41 & (v41 - 1)) != 0 )
    {
      if ( v42 >= v41 )
        v42 %= v41;
    }
    else
    {
      v42 &= v41 - 1;
    }
    *(v35 + 8 * v42) = v39;
    *v37 = 0;
    v37[1] = 0;
  }
  *(a1 + 16) += 40LL;
}
