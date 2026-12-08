//
// Group: nlohmanndetailjson_sax_dom_callback_parsernlohmannbasic_jsonstdmapstdvectorstdst
// Total functions: 13
//

//----- (000000000098E938) ----------------------------------------------------
__int64 __fastcall nlohmann::detail::json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::handle_value<decltype(nullptr)>(
        __int64 a1,
        __int64 a2,
        char a3)
{
  __int64 v4; // x8
  __int64 v5; // x9
  __int64 v6; // x0
  __int64 v7; // x8
  __int64 v8; // x8
  __int64 v9; // x0
  unsigned __int64 v10; // x8
  __int64 v11; // x19
  char v12; // w8
  __int64 v13; // x9
  char *v14; // x9
  char v15; // w1
  __int64 v16; // x10
  unsigned __int64 v17; // x8
  __int64 v18; // x9
  char v19; // w8
  __int64 v20; // x9
  __int64 v21; // x9
  char v22; // w1
  __int64 v23; // x10
  __int64 v25; // [xsp+10h] [xbp-40h] BYREF
  char v26; // [xsp+18h] [xbp-38h]
  __int64 v27; // [xsp+20h] [xbp-30h] BYREF
  char v28[8]; // [xsp+28h] [xbp-28h] BYREF
  __int64 v29; // [xsp+30h] [xbp-20h] BYREF
  char v30[4]; // [xsp+38h] [xbp-18h] BYREF
  int v31; // [xsp+3Ch] [xbp-14h] BYREF

  if ( ((1LL << (*(a1 + 40) - 1)) & *(*(a1 + 32) + (((*(a1 + 40) - 1LL) >> 3) & 0x1FFFFFFFFFFFFFF8LL))) != 0 )
  {
    v28[0] = 0;
    v29 = 0;
    if ( (a3 & 1) != 0 )
      goto LABEL_5;
    v4 = *(a1 + 8);
    v5 = *(a1 + 16);
    v30[0] = 5;
    v31 = (v5 - v4) >> 3;
    v6 = *(a1 + 128);
    if ( !v6 )
      std::__throw_bad_function_call();
    if ( ((*(*v6 + 48LL))(v6, &v31, v30, v28) & 1) != 0 )
    {
LABEL_5:
      v7 = *(a1 + 16);
      if ( *(a1 + 8) == v7 )
      {
        v12 = v28[0];
        v13 = v29;
        v28[0] = 0;
        v29 = 0;
        v26 = v12;
        v27 = v13;
        v14 = *a1;
        v15 = **a1;
        *v14 = v12;
        v26 = v15;
        v16 = *(v14 + 1);
        *(v14 + 1) = v27;
        v27 = v16;
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          &v27,
          v15);
LABEL_16:
        v11 = 1;
        goto LABEL_17;
      }
      v8 = *(v7 - 8);
      if ( v8 )
      {
        if ( *v8 == 2 )
        {
          v9 = *(v8 + 8);
          v10 = *(v9 + 8);
          if ( v10 >= *(v9 + 16) )
          {
            std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::__push_back_slow_path<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>(
              v9,
              v28);
          }
          else
          {
            *v10 = v28[0];
            *(v10 + 8) = v29;
            v28[0] = 0;
            v29 = 0;
            *(v9 + 8) = v10 + 16;
          }
          goto LABEL_16;
        }
        v17 = *(a1 + 64) - 1LL;
        v18 = *(*(a1 + 56) + ((v17 >> 3) & 0x1FFFFFFFFFFFFFF8LL));
        *(a1 + 64) = v17;
        if ( ((1LL << v17) & v18) != 0 )
        {
          v19 = v28[0];
          v20 = v29;
          v28[0] = 0;
          v29 = 0;
          v25 = v20;
          v21 = *(a1 + 80);
          v22 = *v21;
          *v21 = v19;
          v23 = *(v21 + 8);
          *(v21 + 8) = v25;
          v25 = v23;
          nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
            &v25,
            v22);
          goto LABEL_16;
        }
      }
    }
    v11 = 0;
LABEL_17:
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v29,
      v28[0]);
    return v11;
  }
  return 0;
}

//----- (0000000000998AD4) ----------------------------------------------------
__int64 __fastcall nlohmann::detail::json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::handle_value<nlohmann::detail::value_t>(
        __int64 a1,
        char *a2,
        char a3)
{
  __int64 v5; // x19
  _QWORD *v6; // x0
  _QWORD *v7; // x0
  __int64 v8; // x8
  __int64 v9; // x9
  __int64 v10; // x0
  __int64 v11; // x8
  __int64 v12; // x8
  __int64 v13; // x0
  unsigned __int64 v14; // x8
  char v15; // w8
  __int64 v16; // x9
  char *v17; // x9
  char v18; // w1
  __int64 v19; // x10
  unsigned __int64 v20; // x8
  __int64 v21; // x9
  char v22; // w8
  __int64 v23; // x9
  __int64 v24; // x9
  char v25; // w1
  __int64 v26; // x10
  __int64 v28; // [xsp+10h] [xbp-40h] BYREF
  char v29; // [xsp+18h] [xbp-38h]
  __int64 v30; // [xsp+20h] [xbp-30h] BYREF
  char v31[8]; // [xsp+28h] [xbp-28h] BYREF
  _QWORD *v32; // [xsp+30h] [xbp-20h] BYREF
  char v33[4]; // [xsp+38h] [xbp-18h] BYREF
  int v34; // [xsp+3Ch] [xbp-14h] BYREF

  if ( ((1LL << (*(a1 + 40) - 1)) & *(*(a1 + 32) + (((*(a1 + 40) - 1LL) >> 3) & 0x1FFFFFFFFFFFFFF8LL))) == 0 )
    return 0;
  v31[0] = *a2;
  switch ( v31[0] )
  {
    case 1:
      v7 = ___Znwm(0x18u);
      v7[1] = 0;
      v7[2] = 0;
      *v7 = v7 + 1;
      v32 = v7;
      if ( (a3 & 1) == 0 )
        goto LABEL_11;
      goto LABEL_13;
    case 2:
    case 3:
      v6 = ___Znwm(0x18u);
      v6[1] = 0;
      v6[2] = 0;
      *v6 = 0;
      v32 = v6;
      if ( (a3 & 1) != 0 )
        goto LABEL_13;
      goto LABEL_11;
    case 4:
      LOBYTE(v32) = 0;
      if ( (a3 & 1) == 0 )
        goto LABEL_11;
      goto LABEL_13;
    default:
      v32 = 0;
      if ( (a3 & 1) != 0 )
        goto LABEL_13;
LABEL_11:
      v8 = *(a1 + 8);
      v9 = *(a1 + 16);
      v33[0] = 5;
      v34 = (v9 - v8) >> 3;
      v10 = *(a1 + 128);
      if ( !v10 )
        std::__throw_bad_function_call();
      if ( ((*(*v10 + 48LL))(v10, &v34, v33, v31) & 1) == 0 )
        goto LABEL_21;
LABEL_13:
      v11 = *(a1 + 16);
      if ( *(a1 + 8) == v11 )
      {
        v15 = v31[0];
        v16 = v32;
        v31[0] = 0;
        v32 = 0;
        v29 = v15;
        v30 = v16;
        v17 = *a1;
        v18 = **a1;
        *v17 = v15;
        v29 = v18;
        v19 = *(v17 + 1);
        *(v17 + 1) = v30;
        v30 = v19;
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          &v30,
          v18);
        goto LABEL_23;
      }
      v12 = *(v11 - 8);
      if ( !v12 )
        goto LABEL_21;
      if ( *v12 == 2 )
      {
        v13 = *(v12 + 8);
        v14 = *(v13 + 8);
        if ( v14 >= *(v13 + 16) )
        {
          std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::__push_back_slow_path<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>(
            v13,
            v31);
        }
        else
        {
          *v14 = v31[0];
          *(v14 + 8) = v32;
          v31[0] = 0;
          v32 = 0;
          *(v13 + 8) = v14 + 16;
        }
      }
      else
      {
        v20 = *(a1 + 64) - 1LL;
        v21 = *(*(a1 + 56) + ((v20 >> 3) & 0x1FFFFFFFFFFFFFF8LL));
        *(a1 + 64) = v20;
        if ( ((1LL << v20) & v21) == 0 )
        {
LABEL_21:
          v5 = 0;
          goto LABEL_24;
        }
        v22 = v31[0];
        v23 = v32;
        v31[0] = 0;
        v32 = 0;
        v28 = v23;
        v24 = *(a1 + 80);
        v25 = *v24;
        *v24 = v22;
        v26 = *(v24 + 8);
        *(v24 + 8) = v28;
        v28 = v26;
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          &v28,
          v25);
      }
LABEL_23:
      v5 = 1;
LABEL_24:
      nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
        &v32,
        v31[0]);
      return v5;
  }
}

//----- (000000000099CA64) ----------------------------------------------------
__int64 __fastcall nlohmann::detail::json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::handle_value<bool &>(
        __int64 a1,
        unsigned __int8 *a2,
        char a3)
{
  __int64 v3; // x8
  __int64 v5; // x8
  __int64 v6; // x9
  __int64 v7; // x0
  __int64 v8; // x8
  __int64 v9; // x8
  __int64 v10; // x0
  unsigned __int64 v11; // x8
  __int64 v12; // x19
  char v13; // w8
  __int64 v14; // x9
  char *v15; // x9
  char v16; // w1
  __int64 v17; // x10
  unsigned __int64 v18; // x8
  __int64 v19; // x9
  char v20; // w8
  __int64 v21; // x9
  __int64 v22; // x9
  char v23; // w1
  __int64 v24; // x10
  __int64 v26; // [xsp+10h] [xbp-40h] BYREF
  char v27; // [xsp+18h] [xbp-38h]
  __int64 v28; // [xsp+20h] [xbp-30h] BYREF
  char v29[8]; // [xsp+28h] [xbp-28h] BYREF
  __int64 v30; // [xsp+30h] [xbp-20h] BYREF
  char v31[4]; // [xsp+38h] [xbp-18h] BYREF
  int v32; // [xsp+3Ch] [xbp-14h] BYREF

  if ( ((1LL << (*(a1 + 40) - 1)) & *(*(a1 + 32) + (((*(a1 + 40) - 1LL) >> 3) & 0x1FFFFFFFFFFFFFF8LL))) != 0 )
  {
    v3 = *a2;
    v29[0] = 4;
    v30 = v3;
    if ( (a3 & 1) != 0 )
      goto LABEL_5;
    v5 = *(a1 + 8);
    v6 = *(a1 + 16);
    v31[0] = 5;
    v32 = (v6 - v5) >> 3;
    v7 = *(a1 + 128);
    if ( !v7 )
      std::__throw_bad_function_call();
    if ( ((*(*v7 + 48LL))(v7, &v32, v31, v29) & 1) != 0 )
    {
LABEL_5:
      v8 = *(a1 + 16);
      if ( *(a1 + 8) == v8 )
      {
        v13 = v29[0];
        v14 = v30;
        v29[0] = 0;
        v30 = 0;
        v27 = v13;
        v28 = v14;
        v15 = *a1;
        v16 = **a1;
        *v15 = v13;
        v27 = v16;
        v17 = *(v15 + 1);
        *(v15 + 1) = v28;
        v28 = v17;
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          &v28,
          v16);
LABEL_16:
        v12 = 1;
        goto LABEL_17;
      }
      v9 = *(v8 - 8);
      if ( v9 )
      {
        if ( *v9 == 2 )
        {
          v10 = *(v9 + 8);
          v11 = *(v10 + 8);
          if ( v11 >= *(v10 + 16) )
          {
            std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::__push_back_slow_path<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>(
              v10,
              v29);
          }
          else
          {
            *v11 = v29[0];
            *(v11 + 8) = v30;
            v29[0] = 0;
            v30 = 0;
            *(v10 + 8) = v11 + 16;
          }
          goto LABEL_16;
        }
        v18 = *(a1 + 64) - 1LL;
        v19 = *(*(a1 + 56) + ((v18 >> 3) & 0x1FFFFFFFFFFFFFF8LL));
        *(a1 + 64) = v18;
        if ( ((1LL << v18) & v19) != 0 )
        {
          v20 = v29[0];
          v21 = v30;
          v29[0] = 0;
          v30 = 0;
          v26 = v21;
          v22 = *(a1 + 80);
          v23 = *v22;
          *v22 = v20;
          v24 = *(v22 + 8);
          *(v22 + 8) = v26;
          v26 = v24;
          nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
            &v26,
            v23);
          goto LABEL_16;
        }
      }
    }
    v12 = 0;
LABEL_17:
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v30,
      v29[0]);
    return v12;
  }
  return 0;
}

//----- (00000000009A9D90) ----------------------------------------------------
__int64 __fastcall nlohmann::detail::json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::handle_value<double &>(
        __int64 a1,
        __int64 *a2,
        char a3)
{
  __int64 v3; // x8
  __int64 v5; // x8
  __int64 v6; // x9
  __int64 v7; // x0
  __int64 v8; // x8
  __int64 v9; // x8
  __int64 v10; // x0
  unsigned __int64 v11; // x8
  __int64 v12; // x19
  char v13; // w8
  __int64 v14; // x9
  char *v15; // x9
  char v16; // w1
  __int64 v17; // x10
  unsigned __int64 v18; // x8
  __int64 v19; // x9
  char v20; // w8
  __int64 v21; // x9
  __int64 v22; // x9
  char v23; // w1
  __int64 v24; // x10
  __int64 v26; // [xsp+10h] [xbp-40h] BYREF
  char v27; // [xsp+18h] [xbp-38h]
  __int64 v28; // [xsp+20h] [xbp-30h] BYREF
  char v29[8]; // [xsp+28h] [xbp-28h] BYREF
  __int64 v30; // [xsp+30h] [xbp-20h] BYREF
  char v31[4]; // [xsp+38h] [xbp-18h] BYREF
  int v32; // [xsp+3Ch] [xbp-14h] BYREF

  if ( ((1LL << (*(a1 + 40) - 1)) & *(*(a1 + 32) + (((*(a1 + 40) - 1LL) >> 3) & 0x1FFFFFFFFFFFFFF8LL))) != 0 )
  {
    v3 = *a2;
    v29[0] = 7;
    v30 = v3;
    if ( (a3 & 1) != 0 )
      goto LABEL_5;
    v5 = *(a1 + 8);
    v6 = *(a1 + 16);
    v31[0] = 5;
    v32 = (v6 - v5) >> 3;
    v7 = *(a1 + 128);
    if ( !v7 )
      std::__throw_bad_function_call();
    if ( ((*(*v7 + 48LL))(v7, &v32, v31, v29) & 1) != 0 )
    {
LABEL_5:
      v8 = *(a1 + 16);
      if ( *(a1 + 8) == v8 )
      {
        v13 = v29[0];
        v14 = v30;
        v29[0] = 0;
        v30 = 0;
        v27 = v13;
        v28 = v14;
        v15 = *a1;
        v16 = **a1;
        *v15 = v13;
        v27 = v16;
        v17 = *(v15 + 1);
        *(v15 + 1) = v28;
        v28 = v17;
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          &v28,
          v16);
LABEL_16:
        v12 = 1;
        goto LABEL_17;
      }
      v9 = *(v8 - 8);
      if ( v9 )
      {
        if ( *v9 == 2 )
        {
          v10 = *(v9 + 8);
          v11 = *(v10 + 8);
          if ( v11 >= *(v10 + 16) )
          {
            std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::__push_back_slow_path<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>(
              v10,
              v29);
          }
          else
          {
            *v11 = v29[0];
            *(v11 + 8) = v30;
            v29[0] = 0;
            v30 = 0;
            *(v10 + 8) = v11 + 16;
          }
          goto LABEL_16;
        }
        v18 = *(a1 + 64) - 1LL;
        v19 = *(*(a1 + 56) + ((v18 >> 3) & 0x1FFFFFFFFFFFFFF8LL));
        *(a1 + 64) = v18;
        if ( ((1LL << v18) & v19) != 0 )
        {
          v20 = v29[0];
          v21 = v30;
          v29[0] = 0;
          v30 = 0;
          v26 = v21;
          v22 = *(a1 + 80);
          v23 = *v22;
          *v22 = v20;
          v24 = *(v22 + 8);
          *(v22 + 8) = v26;
          v26 = v24;
          nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
            &v26,
            v23);
          goto LABEL_16;
        }
      }
    }
    v12 = 0;
LABEL_17:
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v30,
      v29[0]);
    return v12;
  }
  return 0;
}

//----- (00000000009B01CC) ----------------------------------------------------
__int64 __fastcall nlohmann::detail::json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::start_array(
        _QWORD *a1,
        unsigned __int64 a2)
{
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v5; // x0
  char v7; // w0
  unsigned __int64 v8; // x8
  __int64 v9; // x9
  char v10; // w21
  unsigned __int64 v11; // x9
  unsigned __int64 v12; // x8
  unsigned __int64 v13; // x1
  __int64 v14; // x9
  unsigned __int64 v15; // x10
  __int64 v16; // x8
  __int64 v17; // x8
  __int64 v18; // x1
  char *v19; // x8
  char *v20; // x25
  __int64 v21; // x22
  _QWORD *v22; // x25
  _BYTE *v23; // x21
  signed __int64 v24; // x23
  __int64 v25; // x25
  __int64 v26; // x8
  unsigned __int64 v27; // x8
  unsigned __int64 v28; // x26
  char *v29; // x24
  char *v30; // x25
  char *v31; // x26
  char *v32; // x8
  unsigned __int64 v33; // x8
  char v35[4]; // [xsp+4h] [xbp-4Ch] BYREF
  char v36[4]; // [xsp+8h] [xbp-48h] BYREF
  int v37; // [xsp+Ch] [xbp-44h] BYREF

  v2 = a1[1];
  v3 = a1[2];
  v36[0] = 2;
  v37 = (v3 - v2) >> 3;
  v5 = a1[16];
  if ( !v5 )
    std::__throw_bad_function_call();
  v7 = (*(*v5 + 48LL))(v5, &v37, v36, a1 + 19);
  v8 = a1[5];
  v9 = a1[6];
  v10 = v7;
  if ( v8 == v9 << 6 )
  {
    if ( (v8 + 1) < 0 )
      goto LABEL_38;
    if ( v8 > 0x3FFFFFFFFFFFFFFELL )
    {
      v13 = 0x7FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v11 = v9 << 7;
      v12 = (v8 + 64) & 0xFFFFFFFFFFFFFFC0LL;
      if ( v11 >= v12 )
        v13 = v11;
      else
        v13 = v12;
    }
    std::vector<bool>::reserve(a1 + 4, v13);
    v8 = a1[5];
  }
  v14 = a1[4];
  a1[5] = v8 + 1;
  v15 = v8 >> 6;
  v16 = 1LL << v8;
  if ( (v10 & 1) != 0 )
    v17 = *(v14 + 8 * v15) | v16;
  else
    v17 = *(v14 + 8 * v15) & ~v16;
  *(v14 + 8 * v15) = v17;
  v35[0] = 2;
  nlohmann::detail::json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::handle_value<nlohmann::detail::value_t>(
    a1,
    v35,
    1);
  v20 = a1[2];
  v19 = a1[3];
  v21 = v18;
  if ( v20 == v19 )
  {
    v23 = a1[1];
    v24 = v20 - v23;
    v25 = (v20 - v23) >> 3;
    if ( (v25 + 1) >> 61 )
      goto LABEL_38;
    v26 = v19 - v23;
    if ( (v26 >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v28 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v27 = v26 >> 2;
      if ( v27 >= v25 + 1 )
        v28 = v27;
      else
        v28 = v25 + 1;
      if ( !v28 )
      {
        v29 = 0;
LABEL_26:
        v30 = &v29[8 * v25];
        v31 = &v29[8 * v28];
        *v30 = v21;
        v22 = v30 + 8;
        if ( v24 >= 1 )
          __memcpy(v29, v23, v24);
        a1[1] = v29;
        a1[2] = v22;
        a1[3] = v31;
        if ( v23 )
        {
          ___ZdlPv(v23);
          v22 = a1[2];
        }
        if ( a2 == -1 )
          return 1;
        goto LABEL_31;
      }
      if ( v28 >> 61 )
        goto LABEL_38;
    }
    v29 = ___Znwm(8 * v28);
    goto LABEL_26;
  }
  *v20 = v18;
  v22 = v20 + 8;
  a1[2] = v22;
  if ( a2 == -1 )
    return 1;
LABEL_31:
  v32 = *(v22 - 1);
  if ( v32 )
  {
    v33 = *v32;
    if ( v33 > 2 )
    {
      if ( a2 > 1 )
        goto LABEL_38;
    }
    else if ( switch_table__ZN8nlohmann6detail28json_sax_dom_callback_parserINS_10basic_jsonINSt6__ndk13mapENS3_6vectorENS3_12basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEblmdS9_NS_14adl_serializerEEEE11start_arrayEm_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13459[v33] < a2 )
    {
LABEL_38:
      __abort();
    }
  }
  return 1;
}
// 9B02C4: variable 'v18' is possibly undefined
// B9F018: using guessed type _QWORD switch_table__ZN8nlohmann6detail28json_sax_dom_callback_parserINS_10basic_jsonINSt6__ndk13mapENS3_6vectorENS3_12basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEblmdS9_NS_14adl_serializerEEEE11start_arrayEm_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13459[3];

//----- (00000000009C3148) ----------------------------------------------------
__int64 __fastcall nlohmann::detail::json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::start_object(
        _QWORD *a1,
        unsigned __int64 a2)
{
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v5; // x0
  char v7; // w0
  unsigned __int64 v8; // x8
  __int64 v9; // x9
  char v10; // w21
  unsigned __int64 v11; // x9
  unsigned __int64 v12; // x8
  unsigned __int64 v13; // x1
  __int64 v14; // x9
  unsigned __int64 v15; // x10
  __int64 v16; // x8
  __int64 v17; // x8
  __int64 v18; // x1
  char *v19; // x8
  char *v20; // x25
  __int64 v21; // x22
  _QWORD *v22; // x25
  _BYTE *v23; // x21
  signed __int64 v24; // x23
  __int64 v25; // x25
  __int64 v26; // x8
  unsigned __int64 v27; // x8
  unsigned __int64 v28; // x26
  char *v29; // x24
  char *v30; // x25
  char *v31; // x26
  char *v32; // x8
  unsigned __int64 v33; // x8
  char v35[4]; // [xsp+4h] [xbp-4Ch] BYREF
  char v36[4]; // [xsp+8h] [xbp-48h] BYREF
  int v37; // [xsp+Ch] [xbp-44h] BYREF

  v2 = a1[1];
  v3 = a1[2];
  v36[0] = 0;
  v37 = (v3 - v2) >> 3;
  v5 = a1[16];
  if ( !v5 )
    std::__throw_bad_function_call();
  v7 = (*(*v5 + 48LL))(v5, &v37, v36, a1 + 19);
  v8 = a1[5];
  v9 = a1[6];
  v10 = v7;
  if ( v8 == v9 << 6 )
  {
    if ( (v8 + 1) < 0 )
      goto LABEL_38;
    if ( v8 > 0x3FFFFFFFFFFFFFFELL )
    {
      v13 = 0x7FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v11 = v9 << 7;
      v12 = (v8 + 64) & 0xFFFFFFFFFFFFFFC0LL;
      if ( v11 >= v12 )
        v13 = v11;
      else
        v13 = v12;
    }
    std::vector<bool>::reserve(a1 + 4, v13);
    v8 = a1[5];
  }
  v14 = a1[4];
  a1[5] = v8 + 1;
  v15 = v8 >> 6;
  v16 = 1LL << v8;
  if ( (v10 & 1) != 0 )
    v17 = *(v14 + 8 * v15) | v16;
  else
    v17 = *(v14 + 8 * v15) & ~v16;
  *(v14 + 8 * v15) = v17;
  v35[0] = 1;
  nlohmann::detail::json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::handle_value<nlohmann::detail::value_t>(
    a1,
    v35,
    1);
  v20 = a1[2];
  v19 = a1[3];
  v21 = v18;
  if ( v20 == v19 )
  {
    v23 = a1[1];
    v24 = v20 - v23;
    v25 = (v20 - v23) >> 3;
    if ( (v25 + 1) >> 61 )
      goto LABEL_38;
    v26 = v19 - v23;
    if ( (v26 >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v28 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v27 = v26 >> 2;
      if ( v27 >= v25 + 1 )
        v28 = v27;
      else
        v28 = v25 + 1;
      if ( !v28 )
      {
        v29 = 0;
LABEL_26:
        v30 = &v29[8 * v25];
        v31 = &v29[8 * v28];
        *v30 = v21;
        v22 = v30 + 8;
        if ( v24 >= 1 )
          __memcpy(v29, v23, v24);
        a1[1] = v29;
        a1[2] = v22;
        a1[3] = v31;
        if ( v23 )
        {
          ___ZdlPv(v23);
          v22 = a1[2];
        }
        if ( a2 == -1 )
          return 1;
        goto LABEL_31;
      }
      if ( v28 >> 61 )
        goto LABEL_38;
    }
    v29 = ___Znwm(8 * v28);
    goto LABEL_26;
  }
  *v20 = v18;
  v22 = v20 + 8;
  a1[2] = v22;
  if ( a2 == -1 )
    return 1;
LABEL_31:
  v32 = *(v22 - 1);
  if ( v32 )
  {
    v33 = *v32;
    if ( v33 > 2 )
    {
      if ( a2 > 1 )
        goto LABEL_38;
    }
    else if ( switch_table__ZN8nlohmann6detail28json_sax_dom_callback_parserINS_10basic_jsonINSt6__ndk13mapENS3_6vectorENS3_12basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEblmdS9_NS_14adl_serializerEEEE11start_arrayEm_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13459[v33] < a2 )
    {
LABEL_38:
      __abort();
    }
  }
  return 1;
}
// 9C323C: variable 'v18' is possibly undefined
// B9F018: using guessed type _QWORD switch_table__ZN8nlohmann6detail28json_sax_dom_callback_parserINS_10basic_jsonINSt6__ndk13mapENS3_6vectorENS3_12basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEblmdS9_NS_14adl_serializerEEEE11start_arrayEm_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13459[3];

//----- (00000000009DEA34) ----------------------------------------------------
__int64 __fastcall nlohmann::detail::json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::handle_value<unsigned long &>(
        __int64 a1,
        __int64 *a2,
        char a3)
{
  __int64 v3; // x8
  __int64 v5; // x8
  __int64 v6; // x9
  __int64 v7; // x0
  __int64 v8; // x8
  __int64 v9; // x8
  __int64 v10; // x0
  unsigned __int64 v11; // x8
  __int64 v12; // x19
  char v13; // w8
  __int64 v14; // x9
  char *v15; // x9
  char v16; // w1
  __int64 v17; // x10
  unsigned __int64 v18; // x8
  __int64 v19; // x9
  char v20; // w8
  __int64 v21; // x9
  __int64 v22; // x9
  char v23; // w1
  __int64 v24; // x10
  __int64 v26; // [xsp+10h] [xbp-40h] BYREF
  char v27; // [xsp+18h] [xbp-38h]
  __int64 v28; // [xsp+20h] [xbp-30h] BYREF
  char v29[8]; // [xsp+28h] [xbp-28h] BYREF
  __int64 v30; // [xsp+30h] [xbp-20h] BYREF
  char v31[4]; // [xsp+38h] [xbp-18h] BYREF
  int v32; // [xsp+3Ch] [xbp-14h] BYREF

  if ( ((1LL << (*(a1 + 40) - 1)) & *(*(a1 + 32) + (((*(a1 + 40) - 1LL) >> 3) & 0x1FFFFFFFFFFFFFF8LL))) != 0 )
  {
    v3 = *a2;
    v29[0] = 6;
    v30 = v3;
    if ( (a3 & 1) != 0 )
      goto LABEL_5;
    v5 = *(a1 + 8);
    v6 = *(a1 + 16);
    v31[0] = 5;
    v32 = (v6 - v5) >> 3;
    v7 = *(a1 + 128);
    if ( !v7 )
      std::__throw_bad_function_call();
    if ( ((*(*v7 + 48LL))(v7, &v32, v31, v29) & 1) != 0 )
    {
LABEL_5:
      v8 = *(a1 + 16);
      if ( *(a1 + 8) == v8 )
      {
        v13 = v29[0];
        v14 = v30;
        v29[0] = 0;
        v30 = 0;
        v27 = v13;
        v28 = v14;
        v15 = *a1;
        v16 = **a1;
        *v15 = v13;
        v27 = v16;
        v17 = *(v15 + 1);
        *(v15 + 1) = v28;
        v28 = v17;
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          &v28,
          v16);
LABEL_16:
        v12 = 1;
        goto LABEL_17;
      }
      v9 = *(v8 - 8);
      if ( v9 )
      {
        if ( *v9 == 2 )
        {
          v10 = *(v9 + 8);
          v11 = *(v10 + 8);
          if ( v11 >= *(v10 + 16) )
          {
            std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::__push_back_slow_path<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>(
              v10,
              v29);
          }
          else
          {
            *v11 = v29[0];
            *(v11 + 8) = v30;
            v29[0] = 0;
            v30 = 0;
            *(v10 + 8) = v11 + 16;
          }
          goto LABEL_16;
        }
        v18 = *(a1 + 64) - 1LL;
        v19 = *(*(a1 + 56) + ((v18 >> 3) & 0x1FFFFFFFFFFFFFF8LL));
        *(a1 + 64) = v18;
        if ( ((1LL << v18) & v19) != 0 )
        {
          v20 = v29[0];
          v21 = v30;
          v29[0] = 0;
          v30 = 0;
          v26 = v21;
          v22 = *(a1 + 80);
          v23 = *v22;
          *v22 = v20;
          v24 = *(v22 + 8);
          *(v22 + 8) = v26;
          v26 = v24;
          nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
            &v26,
            v23);
          goto LABEL_16;
        }
      }
    }
    v12 = 0;
LABEL_17:
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v30,
      v29[0]);
    return v12;
  }
  return 0;
}

//----- (0000000000A06C3C) ----------------------------------------------------
void __fastcall nlohmann::detail::json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::json_sax_dom_callback_parser(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4)
{
  __int64 v5; // x0
  char v6; // w20
  unsigned __int64 v7; // x8
  __int64 v8; // x9
  unsigned __int64 v9; // x9
  unsigned __int64 v10; // x8
  unsigned __int64 v11; // x1
  __int64 v12; // x10

  *a1 = a2;
  *(a1 + 8) = 0u;
  *(a1 + 24) = 0u;
  *(a1 + 40) = 0u;
  *(a1 + 56) = 0u;
  *(a1 + 72) = 0u;
  *(a1 + 88) = 0;
  v5 = *(a3 + 32);
  v6 = a4 & 1;
  if ( v5 )
  {
    if ( a3 == v5 )
    {
      *(a1 + 128) = a1 + 96;
      (*(**(a3 + 32) + 24LL))(*(a3 + 32));
    }
    else
    {
      *(a1 + 128) = (*(*v5 + 16LL))(v5);
    }
  }
  else
  {
    *(a1 + 128) = 0;
  }
  v7 = *(a1 + 40);
  v8 = *(a1 + 48);
  *(a1 + 144) = v6;
  *(a1 + 152) = 8;
  *(a1 + 160) = 0;
  if ( v7 == v8 << 6 )
  {
    if ( (v7 + 1) < 0 )
      __abort();
    if ( v7 > 0x3FFFFFFFFFFFFFFELL )
    {
      v11 = 0x7FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v9 = v8 << 7;
      v10 = (v7 + 64) & 0xFFFFFFFFFFFFFFC0LL;
      if ( v9 >= v10 )
        v11 = v9;
      else
        v11 = v10;
    }
    std::vector<bool>::reserve((a1 + 32), v11);
    v7 = *(a1 + 40);
  }
  v12 = *(a1 + 32);
  *(a1 + 40) = v7 + 1;
  *(v12 + ((v7 >> 3) & 0x1FFFFFFFFFFFFFF8LL)) |= 1LL << v7;
}

//----- (0000000000A37F9C) ----------------------------------------------------
__int64 __fastcall nlohmann::detail::json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::handle_value<std::string&>(
        __int64 a1,
        __int128 *a2,
        char a3)
{
  __int64 v5; // x8
  __int64 v6; // x9
  __int64 v7; // x0
  __int64 v8; // x8
  __int64 v9; // x8
  __int64 v10; // x0
  unsigned __int64 v11; // x8
  __int64 v12; // x19
  char v13; // w8
  size_t *v14; // x9
  char *v15; // x9
  char v16; // w1
  __int64 v17; // x10
  unsigned __int64 v18; // x8
  __int64 v19; // x9
  char v20; // w8
  size_t *v21; // x9
  __int64 v22; // x9
  char v23; // w1
  __int64 v24; // x10
  __int64 v26; // [xsp+8h] [xbp-48h] BYREF
  char v27; // [xsp+10h] [xbp-40h]
  __int64 v28; // [xsp+18h] [xbp-38h] BYREF
  char v29[8]; // [xsp+20h] [xbp-30h] BYREF
  size_t *v30; // [xsp+28h] [xbp-28h] BYREF
  size_t *v31; // [xsp+30h] [xbp-20h] BYREF
  char v32[4]; // [xsp+38h] [xbp-18h] BYREF
  int v33; // [xsp+3Ch] [xbp-14h] BYREF

  if ( ((1LL << (*(a1 + 40) - 1)) & *(*(a1 + 32) + (((*(a1 + 40) - 1LL) >> 3) & 0x1FFFFFFFFFFFFFF8LL))) != 0 )
  {
    v29[0] = 3;
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::json_value(
      &v31,
      a2);
    v30 = v31;
    if ( (a3 & 1) != 0 )
      goto LABEL_5;
    v5 = *(a1 + 8);
    v6 = *(a1 + 16);
    v32[0] = 5;
    v33 = (v6 - v5) >> 3;
    v7 = *(a1 + 128);
    if ( !v7 )
      std::__throw_bad_function_call();
    if ( ((*(*v7 + 48LL))(v7, &v33, v32, v29) & 1) != 0 )
    {
LABEL_5:
      v8 = *(a1 + 16);
      if ( *(a1 + 8) == v8 )
      {
        v13 = v29[0];
        v14 = v30;
        v29[0] = 0;
        v30 = 0;
        v27 = v13;
        v28 = v14;
        v15 = *a1;
        v16 = **a1;
        *v15 = v13;
        v27 = v16;
        v17 = *(v15 + 1);
        *(v15 + 1) = v28;
        v28 = v17;
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          &v28,
          v16);
LABEL_16:
        v12 = 1;
        goto LABEL_17;
      }
      v9 = *(v8 - 8);
      if ( v9 )
      {
        if ( *v9 == 2 )
        {
          v10 = *(v9 + 8);
          v11 = *(v10 + 8);
          if ( v11 >= *(v10 + 16) )
          {
            std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::__push_back_slow_path<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>(
              v10,
              v29);
          }
          else
          {
            *v11 = v29[0];
            *(v11 + 8) = v30;
            v29[0] = 0;
            v30 = 0;
            *(v10 + 8) = v11 + 16;
          }
          goto LABEL_16;
        }
        v18 = *(a1 + 64) - 1LL;
        v19 = *(*(a1 + 56) + ((v18 >> 3) & 0x1FFFFFFFFFFFFFF8LL));
        *(a1 + 64) = v18;
        if ( ((1LL << v18) & v19) != 0 )
        {
          v20 = v29[0];
          v21 = v30;
          v29[0] = 0;
          v30 = 0;
          v26 = v21;
          v22 = *(a1 + 80);
          v23 = *v22;
          *v22 = v20;
          v24 = *(v22 + 8);
          *(v22 + 8) = v26;
          v26 = v24;
          nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
            &v26,
            v23);
          goto LABEL_16;
        }
      }
    }
    v12 = 0;
LABEL_17:
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v30,
      v29[0]);
    return v12;
  }
  return 0;
}

//----- (0000000000A452C0) ----------------------------------------------------
__int64 __fastcall nlohmann::detail::json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::key(
        __int64 a1,
        __int128 *a2)
{
  __int64 v4; // x8
  __int64 v5; // x9
  __int64 v6; // x0
  char v7; // w0
  unsigned __int64 v8; // x8
  __int64 v9; // x9
  char v10; // w22
  unsigned __int64 v11; // x9
  unsigned __int64 v12; // x8
  unsigned __int64 v13; // x1
  __int64 v14; // x9
  unsigned __int64 v15; // x10
  __int64 v16; // x8
  __int64 v17; // x10
  __int64 v18; // x22
  __int64 *v19; // x0
  __int64 *v20; // x8
  __int64 **v21; // x20
  __int64 *v22; // x1
  __int64 v23; // x8
  __int64 v24; // x8
  __int64 *v25; // x8
  char v26; // t1
  __int64 v27; // x10
  char v29[8]; // [xsp+8h] [xbp-88h] BYREF
  __int64 v30; // [xsp+10h] [xbp-80h] BYREF
  char v31[8]; // [xsp+18h] [xbp-78h] BYREF
  size_t *v32; // [xsp+20h] [xbp-70h] BYREF
  size_t *v33; // [xsp+28h] [xbp-68h] BYREF
  char v34[4]; // [xsp+30h] [xbp-60h] BYREF
  int v35; // [xsp+34h] [xbp-5Ch] BYREF
  __int128 *v36; // [xsp+40h] [xbp-50h] BYREF
  __int64 *v37; // [xsp+48h] [xbp-48h] BYREF
  __int64 v38; // [xsp+68h] [xbp-28h] BYREF

  v31[0] = 3;
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::json_value(
    &v33,
    a2);
  v32 = v33;
  v4 = *(a1 + 8);
  v5 = *(a1 + 16);
  v34[0] = 4;
  v35 = (v5 - v4) >> 3;
  v6 = *(a1 + 128);
  if ( !v6 )
    std::__throw_bad_function_call();
  v7 = (*(*v6 + 48LL))(v6, &v35, v34, v31);
  v8 = *(a1 + 64);
  v9 = *(a1 + 72);
  v10 = v7;
  if ( v8 == v9 << 6 )
  {
    if ( (v8 + 1) < 0 )
      __abort();
    if ( v8 > 0x3FFFFFFFFFFFFFFELL )
    {
      v13 = 0x7FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v11 = v9 << 7;
      v12 = (v8 + 64) & 0xFFFFFFFFFFFFFFC0LL;
      if ( v11 >= v12 )
        v13 = v11;
      else
        v13 = v12;
    }
    std::vector<bool>::reserve((a1 + 56), v13);
    v8 = *(a1 + 64);
  }
  v14 = *(a1 + 56);
  *(a1 + 64) = v8 + 1;
  v15 = v8 >> 6;
  v16 = 1LL << v8;
  v17 = 8 * v15;
  if ( (v10 & 1) != 0 )
  {
    *(v14 + v17) |= v16;
    if ( *(*(a1 + 16) - 8LL) )
    {
      nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::basic_json(
        v29,
        (a1 + 152));
      v18 = *(*(*(a1 + 16) - 8LL) + 8LL);
      v36 = a2;
      v19 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::__find_equal<std::string>(
              v18,
              &v38,
              a2);
      v20 = *v19;
      if ( !*v19 )
      {
        v21 = v19;
        std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::__construct_node<std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
          v18,
          &v36,
          &v37);
        v22 = v37;
        v23 = v38;
        *v37 = 0;
        v22[1] = 0;
        v22[2] = v23;
        *v21 = v22;
        v24 = **v18;
        if ( v24 )
        {
          *v18 = v24;
          v22 = *v21;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(*(v18 + 8), v22);
        ++*(v18 + 16);
        v20 = v37;
      }
      v26 = *(v20 + 56);
      v25 = v20 + 7;
      *v25 = v29[0];
      v29[0] = v26;
      v27 = v25[1];
      v25[1] = v30;
      v30 = v27;
      *(a1 + 80) = v25;
      nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
        &v30,
        v26);
    }
  }
  else
  {
    *(v14 + v17) &= ~v16;
  }
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    &v32,
    v31[0]);
  return 1;
}

//----- (0000000000A4D4D4) ----------------------------------------------------
__int64 __fastcall nlohmann::detail::json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::end_object(
        __int64 a1)
{
  __int64 v1; // x8
  __int64 v3; // x9
  __int64 v4; // x0
  __int64 v5; // x8
  char v6; // w1
  __int64 v7; // x10
  __int64 v8; // x8
  __int64 v9; // x10
  __int64 v10; // x9
  __int64 v11; // x0
  _QWORD *v12; // x8
  _QWORD *v13; // x8
  _QWORD *v14; // x9
  _QWORD *v15; // t1
  _QWORD *v16; // x10
  __int64 v17; // x10
  __int64 v18; // x11
  _QWORD *v19; // t1
  unsigned __int8 *v21; // [xsp+8h] [xbp-68h] BYREF
  unsigned __int8 *v22[2]; // [xsp+28h] [xbp-48h] BYREF
  __int128 v23; // [xsp+38h] [xbp-38h]
  char v24[8]; // [xsp+48h] [xbp-28h] BYREF
  __int64 v25; // [xsp+50h] [xbp-20h] BYREF
  char v26[4]; // [xsp+58h] [xbp-18h] BYREF
  int v27; // [xsp+5Ch] [xbp-14h] BYREF

  v1 = *(a1 + 16);
  if ( *(v1 - 8) )
  {
    v3 = *(a1 + 8);
    v26[0] = 1;
    v27 = ((v1 - v3) >> 3) - 1;
    v4 = *(a1 + 128);
    if ( !v4 )
      std::__throw_bad_function_call();
    if ( ((*(*v4 + 48LL))(v4, &v27, v26) & 1) == 0 )
    {
      nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::basic_json(
        v24,
        (a1 + 152));
      v5 = *(*(a1 + 16) - 8LL);
      v6 = *v5;
      *v5 = v24[0];
      v24[0] = v6;
      v7 = *(v5 + 8);
      *(v5 + 8) = v25;
      v25 = v7;
      nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
        &v25,
        v6);
    }
  }
  v9 = *(a1 + 8);
  v8 = *(a1 + 16);
  v10 = *(a1 + 40) - 1LL;
  *(a1 + 16) = v8 - 8;
  *(a1 + 40) = v10;
  if ( v9 != v8 - 8 )
  {
    v11 = *(v8 - 16);
    if ( v11 )
    {
      if ( *v11 == 1 )
      {
        v12 = *(v11 + 8);
        v15 = *v12;
        v13 = v12 + 1;
        v14 = v15;
        if ( v13 != v15 )
        {
          while ( *(v14 + 56) != 8 )
          {
            v16 = v14[1];
            if ( v16 )
            {
              do
              {
                v14 = v16;
                v16 = *v16;
              }
              while ( v16 );
            }
            else
            {
              v17 = (v14 + 2);
              if ( *v14[2] == v14 )
              {
                v14 = v14[2];
              }
              else
              {
                do
                {
                  v18 = *v17;
                  v19 = *(*v17 + 16LL);
                  v17 = *v17 + 16LL;
                  v14 = v19;
                }
                while ( *v19 != v18 );
              }
            }
            if ( v14 == v13 )
              return 1;
          }
          v22[0] = v11;
          v22[1] = v14;
          v23 = xmmword_B99830;
          nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::erase<nlohmann::detail::iter_impl<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,0>(
            v11,
            v22,
            &v21);
        }
      }
    }
  }
  return 1;
}
// B99830: using guessed type __int128 xmmword_B99830;

//----- (0000000000A4FD98) ----------------------------------------------------
__int64 __fastcall nlohmann::detail::json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::end_array(
        __int64 a1)
{
  __int64 v1; // x8
  __int64 v3; // x9
  __int64 v4; // x9
  __int64 v5; // x0
  __int64 v6; // x9
  __int64 v7; // x8
  __int64 v8; // x8
  char v9; // w1
  __int64 v10; // x10
  __int64 v11; // x8
  __int64 v12; // x10
  __int64 v13; // x9
  __int64 v14; // x8
  __int64 v15; // x19
  __int64 v16; // x20
  char v17; // t1
  char v19[8]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v20; // [xsp+10h] [xbp-20h] BYREF
  char v21[4]; // [xsp+18h] [xbp-18h] BYREF
  int v22; // [xsp+1Ch] [xbp-14h] BYREF

  v1 = *(a1 + 16);
  v3 = v1 - 8;
  if ( *(v1 - 8) )
  {
    v4 = *(a1 + 8);
    v21[0] = 3;
    v22 = ((v1 - v4) >> 3) - 1;
    v5 = *(a1 + 128);
    if ( !v5 )
      std::__throw_bad_function_call();
    if ( ((*(*v5 + 48LL))(v5, &v22, v21) & 1) != 0 )
    {
      v6 = *(a1 + 40) - 1LL;
      *(a1 + 16) -= 8LL;
      *(a1 + 40) = v6;
    }
    else
    {
      nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::basic_json(
        v19,
        (a1 + 152));
      v8 = *(*(a1 + 16) - 8LL);
      v9 = *v8;
      *v8 = v19[0];
      v19[0] = v9;
      v10 = *(v8 + 8);
      *(v8 + 8) = v20;
      v20 = v10;
      nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
        &v20,
        v9);
      v12 = *(a1 + 8);
      v11 = *(a1 + 16);
      v13 = *(a1 + 40) - 1LL;
      *(a1 + 16) = v11 - 8;
      *(a1 + 40) = v13;
      if ( v12 != v11 - 8 )
      {
        v14 = *(v11 - 16);
        if ( *v14 == 2 )
        {
          v15 = *(v14 + 8);
          v16 = *(v15 + 8);
          v17 = *(v16 - 16);
          v16 -= 16;
          nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
            (v16 + 8),
            v17);
          *(v15 + 8) = v16;
        }
      }
    }
  }
  else
  {
    v7 = *(a1 + 40);
    *(a1 + 16) = v3;
    *(a1 + 40) = v7 - 1;
  }
  return 1;
}

//----- (0000000000A543A0) ----------------------------------------------------
__int64 __fastcall nlohmann::detail::json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::handle_value<long &>(
        __int64 a1,
        __int64 *a2,
        char a3)
{
  __int64 v3; // x9
  __int64 v5; // x9
  __int64 v6; // x10
  __int64 v7; // x0
  __int64 v8; // x8
  __int64 v9; // x8
  __int64 v10; // x0
  unsigned __int64 v11; // x8
  __int64 v12; // x19
  char v13; // w8
  __int64 v14; // x9
  char *v15; // x9
  char v16; // w1
  __int64 v17; // x10
  unsigned __int64 v18; // x8
  __int64 v19; // x9
  char v20; // w8
  __int64 v21; // x9
  __int64 v22; // x9
  char v23; // w1
  __int64 v24; // x10
  __int64 v26; // [xsp+10h] [xbp-40h] BYREF
  char v27; // [xsp+18h] [xbp-38h]
  __int64 v28; // [xsp+20h] [xbp-30h] BYREF
  char v29[8]; // [xsp+28h] [xbp-28h] BYREF
  __int64 v30; // [xsp+30h] [xbp-20h] BYREF
  char v31[4]; // [xsp+38h] [xbp-18h] BYREF
  int v32; // [xsp+3Ch] [xbp-14h] BYREF

  if ( ((1LL << (*(a1 + 40) - 1)) & *(*(a1 + 32) + (((*(a1 + 40) - 1LL) >> 3) & 0x1FFFFFFFFFFFFFF8LL))) != 0 )
  {
    v3 = *a2;
    v29[0] = 5;
    v30 = v3;
    if ( (a3 & 1) != 0 )
      goto LABEL_5;
    v5 = *(a1 + 8);
    v6 = *(a1 + 16);
    v31[0] = 5;
    v32 = (v6 - v5) >> 3;
    v7 = *(a1 + 128);
    if ( !v7 )
      std::__throw_bad_function_call();
    if ( ((*(*v7 + 48LL))(v7, &v32, v31, v29) & 1) != 0 )
    {
LABEL_5:
      v8 = *(a1 + 16);
      if ( *(a1 + 8) == v8 )
      {
        v13 = v29[0];
        v14 = v30;
        v29[0] = 0;
        v30 = 0;
        v27 = v13;
        v28 = v14;
        v15 = *a1;
        v16 = **a1;
        *v15 = v13;
        v27 = v16;
        v17 = *(v15 + 1);
        *(v15 + 1) = v28;
        v28 = v17;
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          &v28,
          v16);
LABEL_16:
        v12 = 1;
        goto LABEL_17;
      }
      v9 = *(v8 - 8);
      if ( v9 )
      {
        if ( *v9 == 2 )
        {
          v10 = *(v9 + 8);
          v11 = *(v10 + 8);
          if ( v11 >= *(v10 + 16) )
          {
            std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::__push_back_slow_path<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>(
              v10,
              v29);
          }
          else
          {
            *v11 = v29[0];
            *(v11 + 8) = v30;
            v29[0] = 0;
            v30 = 0;
            *(v10 + 8) = v11 + 16;
          }
          goto LABEL_16;
        }
        v18 = *(a1 + 64) - 1LL;
        v19 = *(*(a1 + 56) + ((v18 >> 3) & 0x1FFFFFFFFFFFFFF8LL));
        *(a1 + 64) = v18;
        if ( ((1LL << v18) & v19) != 0 )
        {
          v20 = v29[0];
          v21 = v30;
          v29[0] = 0;
          v30 = 0;
          v26 = v21;
          v22 = *(a1 + 80);
          v23 = *v22;
          *v22 = v20;
          v24 = *(v22 + 8);
          *(v22 + 8) = v26;
          v26 = v24;
          nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
            &v26,
            v23);
          goto LABEL_16;
        }
      }
    }
    v12 = 0;
LABEL_17:
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v30,
      v29[0]);
    return v12;
  }
  return 0;
}
