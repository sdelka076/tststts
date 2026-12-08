//
// Group: nlohmanndetailjson_sax_dom_parsernlohmannbasic_jsonstdmapstdvectorstdstringbooll
// Total functions: 7
//

//----- (00000000009846AC) ----------------------------------------------------
__int64 __fastcall nlohmann::detail::json_sax_dom_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::handle_value<bool &>(
        __int64 a1,
        unsigned __int8 *a2)
{
  __int64 v2; // x8
  __int64 v4; // x8
  __int64 v5; // x0
  unsigned __int64 v6; // x8
  __int64 v7; // x9
  __int64 v8; // x8
  char *v9; // x8
  char v10; // w1
  __int64 v11; // x10
  __int64 v13; // x8
  char v14; // w1
  __int64 v15; // x10
  __int64 v16; // [xsp+8h] [xbp-28h] BYREF
  char v17; // [xsp+10h] [xbp-20h]
  __int64 v18; // [xsp+18h] [xbp-18h] BYREF

  v2 = *(a1 + 16);
  if ( *(a1 + 8) == v2 )
  {
    v8 = *a2;
    v17 = 4;
    v18 = v8;
    v9 = *a1;
    v10 = **a1;
    *v9 = 4;
    v17 = v10;
    v11 = *(v9 + 1);
    *(v9 + 1) = v18;
    v18 = v11;
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v18,
      v10);
    return *a1;
  }
  else
  {
    v4 = *(v2 - 8);
    if ( *v4 == 2 )
    {
      v5 = *(v4 + 8);
      v6 = *(v5 + 8);
      if ( v6 >= *(v5 + 16) )
      {
        std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::__emplace_back_slow_path<bool &>(
          v5,
          a2);
      }
      else
      {
        *(v6 + 8) = 0;
        v7 = *a2;
        *v6 = 4;
        *(v6 + 8) = v7;
        *(v5 + 8) = v6 + 16;
      }
      return *(*(*(*(a1 + 16) - 8LL) + 8LL) + 8LL) - 16LL;
    }
    else
    {
      v16 = *a2;
      v13 = *(a1 + 32);
      v14 = *v13;
      *v13 = 4;
      v15 = *(v13 + 8);
      *(v13 + 8) = v16;
      v16 = v15;
      nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
        &v16,
        v14);
      return *(a1 + 32);
    }
  }
}

//----- (00000000009CAA98) ----------------------------------------------------
__int64 __fastcall nlohmann::detail::json_sax_dom_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::handle_value<double &>(
        __int64 a1,
        __int64 *a2)
{
  __int64 v2; // x8
  __int64 v4; // x8
  __int64 v5; // x0
  unsigned __int64 v6; // x8
  __int64 v7; // x9
  __int64 v8; // x8
  char *v9; // x8
  char v10; // w1
  __int64 v11; // x10
  __int64 v13; // x8
  char v14; // w1
  __int64 v15; // x10
  __int64 v16; // [xsp+8h] [xbp-28h] BYREF
  char v17; // [xsp+10h] [xbp-20h]
  __int64 v18; // [xsp+18h] [xbp-18h] BYREF

  v2 = *(a1 + 16);
  if ( *(a1 + 8) == v2 )
  {
    v8 = *a2;
    v17 = 7;
    v18 = v8;
    v9 = *a1;
    v10 = **a1;
    *v9 = 7;
    v17 = v10;
    v11 = *(v9 + 1);
    *(v9 + 1) = v18;
    v18 = v11;
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v18,
      v10);
    return *a1;
  }
  else
  {
    v4 = *(v2 - 8);
    if ( *v4 == 2 )
    {
      v5 = *(v4 + 8);
      v6 = *(v5 + 8);
      if ( v6 >= *(v5 + 16) )
      {
        std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::__emplace_back_slow_path<double &>(
          v5,
          a2);
      }
      else
      {
        *(v6 + 8) = 0;
        v7 = *a2;
        *v6 = 7;
        *(v6 + 8) = v7;
        *(v5 + 8) = v6 + 16;
      }
      return *(*(*(*(a1 + 16) - 8LL) + 8LL) + 8LL) - 16LL;
    }
    else
    {
      v16 = *a2;
      v13 = *(a1 + 32);
      v14 = *v13;
      *v13 = 7;
      v15 = *(v13 + 8);
      *(v13 + 8) = v16;
      v16 = v15;
      nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
        &v16,
        v14);
      return *(a1 + 32);
    }
  }
}

//----- (00000000009E4A20) ----------------------------------------------------
__int64 __fastcall nlohmann::detail::json_sax_dom_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::handle_value<nlohmann::detail::value_t>(
        __int64 a1,
        unsigned __int8 *a2)
{
  __int64 v2; // x8
  __int64 v4; // x8
  __int64 v5; // x20
  unsigned __int64 v6; // x21
  int v7; // w8
  char v8; // w21
  unsigned __int8 v9; // w21
  _QWORD *v10; // x0
  _QWORD *v11; // x0
  _QWORD *v12; // x0
  char *v13; // x8
  char v14; // w1
  __int64 v15; // x10
  _QWORD *v17; // x0
  _QWORD *v18; // x0
  __int64 v19; // x8
  char v20; // w1
  __int64 v21; // x10
  _QWORD *v22; // x0
  _QWORD *v23; // [xsp+8h] [xbp-38h] BYREF
  unsigned __int8 v24; // [xsp+10h] [xbp-30h]
  _QWORD *v25; // [xsp+18h] [xbp-28h] BYREF

  v2 = *(a1 + 16);
  if ( *(a1 + 8) == v2 )
  {
    v24 = *a2;
    v8 = v24;
    switch ( v24 )
    {
      case 1u:
        v12 = ___Znwm(0x18u);
        v12[1] = 0;
        v12[2] = 0;
        *v12 = v12 + 1;
        v25 = v12;
        break;
      case 2u:
      case 3u:
        v10 = ___Znwm(0x18u);
        v10[1] = 0;
        v10[2] = 0;
        *v10 = 0;
        v25 = v10;
        break;
      case 4u:
        LOBYTE(v25) = 0;
        break;
      default:
        v25 = 0;
        break;
    }
    v13 = *a1;
    v14 = **a1;
    *v13 = v8;
    v24 = v14;
    v15 = *(v13 + 1);
    *(v13 + 1) = v25;
    v25 = v15;
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v25,
      v14);
    return *a1;
  }
  else
  {
    v4 = *(v2 - 8);
    if ( *v4 == 2 )
    {
      v5 = *(v4 + 8);
      v6 = *(v5 + 8);
      if ( v6 >= *(v5 + 16) )
      {
        std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::__emplace_back_slow_path<nlohmann::detail::value_t>(
          v5,
          a2);
      }
      else
      {
        v7 = *a2;
        *v6 = v7;
        switch ( v7 )
        {
          case 1:
            v22 = ___Znwm(0x18u);
            v22[1] = 0;
            v22[2] = 0;
            *v22 = v22 + 1;
            *(v6 + 8) = v22;
            break;
          case 2:
          case 3:
            v17 = ___Znwm(0x18u);
            v17[1] = 0;
            v17[2] = 0;
            *v17 = 0;
            *(v6 + 8) = v17;
            break;
          case 4:
            *(v6 + 8) = 0;
            break;
          default:
            *(v6 + 8) = 0;
            break;
        }
        *(v5 + 8) = v6 + 16;
      }
      return *(*(*(*(a1 + 16) - 8LL) + 8LL) + 8LL) - 16LL;
    }
    else
    {
      v9 = *a2;
      switch ( *a2 )
      {
        case 1u:
          v18 = ___Znwm(0x18u);
          v18[1] = 0;
          v18[2] = 0;
          *v18 = v18 + 1;
          v23 = v18;
          break;
        case 2u:
        case 3u:
          v11 = ___Znwm(0x18u);
          v11[1] = 0;
          v11[2] = 0;
          *v11 = 0;
          v23 = v11;
          break;
        case 4u:
          LOBYTE(v23) = 0;
          break;
        default:
          v23 = 0;
          break;
      }
      v19 = *(a1 + 32);
      v20 = *v19;
      *v19 = v9;
      v21 = *(v19 + 8);
      *(v19 + 8) = v23;
      v23 = v21;
      nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
        &v23,
        v20);
      return *(a1 + 32);
    }
  }
}

//----- (00000000009EE8D4) ----------------------------------------------------
__int64 __fastcall nlohmann::detail::json_sax_dom_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::handle_value<long &>(
        __int64 a1,
        __int64 *a2)
{
  __int64 v2; // x8
  __int64 v4; // x8
  __int64 v5; // x0
  unsigned __int64 v6; // x8
  __int64 v7; // x9
  __int64 v8; // x8
  char *v9; // x8
  char v10; // w1
  __int64 v11; // x10
  __int64 v13; // x8
  char v14; // w1
  __int64 v15; // x10
  __int64 v16; // [xsp+8h] [xbp-28h] BYREF
  char v17; // [xsp+10h] [xbp-20h]
  __int64 v18; // [xsp+18h] [xbp-18h] BYREF

  v2 = *(a1 + 16);
  if ( *(a1 + 8) == v2 )
  {
    v8 = *a2;
    v17 = 5;
    v18 = v8;
    v9 = *a1;
    v10 = **a1;
    *v9 = 5;
    v17 = v10;
    v11 = *(v9 + 1);
    *(v9 + 1) = v18;
    v18 = v11;
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v18,
      v10);
    return *a1;
  }
  else
  {
    v4 = *(v2 - 8);
    if ( *v4 == 2 )
    {
      v5 = *(v4 + 8);
      v6 = *(v5 + 8);
      if ( v6 >= *(v5 + 16) )
      {
        std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::__emplace_back_slow_path<long &>(
          v5,
          a2);
      }
      else
      {
        *(v6 + 8) = 0;
        v7 = *a2;
        *v6 = 5;
        *(v6 + 8) = v7;
        *(v5 + 8) = v6 + 16;
      }
      return *(*(*(*(a1 + 16) - 8LL) + 8LL) + 8LL) - 16LL;
    }
    else
    {
      v16 = *a2;
      v13 = *(a1 + 32);
      v14 = *v13;
      *v13 = 5;
      v15 = *(v13 + 8);
      *(v13 + 8) = v16;
      v16 = v15;
      nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
        &v16,
        v14);
      return *(a1 + 32);
    }
  }
}

//----- (0000000000A00EA4) ----------------------------------------------------
__int64 __fastcall nlohmann::detail::json_sax_dom_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::handle_value<decltype(nullptr)>(
        __int64 a1)
{
  __int64 v1; // x8
  __int64 v3; // x8
  __int64 v4; // x0
  unsigned __int64 v5; // x8
  char *v6; // x8
  char v7; // w1
  __int64 v8; // x10
  __int64 v10; // x8
  char v11; // w1
  __int64 v12; // x10
  __int64 v13; // [xsp+8h] [xbp-28h] BYREF
  char v14; // [xsp+10h] [xbp-20h]
  __int64 v15; // [xsp+18h] [xbp-18h] BYREF

  v1 = *(a1 + 16);
  if ( *(a1 + 8) == v1 )
  {
    v14 = 0;
    v15 = 0;
    v6 = *a1;
    v7 = **a1;
    *v6 = 0;
    v14 = v7;
    v8 = *(v6 + 1);
    *(v6 + 1) = v15;
    v15 = v8;
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v15,
      v7);
    return *a1;
  }
  else
  {
    v3 = *(v1 - 8);
    if ( *v3 == 2 )
    {
      v4 = *(v3 + 8);
      v5 = *(v4 + 8);
      if ( v5 >= *(v4 + 16) )
      {
        std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::__emplace_back_slow_path<decltype(nullptr)>(v4);
      }
      else
      {
        *v5 = 0;
        *(v5 + 8) = 0;
        *(v4 + 8) = v5 + 16;
      }
      return *(*(*(*(a1 + 16) - 8LL) + 8LL) + 8LL) - 16LL;
    }
    else
    {
      v13 = 0;
      v10 = *(a1 + 32);
      v11 = *v10;
      *v10 = 0;
      v12 = *(v10 + 8);
      *(v10 + 8) = v13;
      v13 = v12;
      nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
        &v13,
        v11);
      return *(a1 + 32);
    }
  }
}

//----- (0000000000A3FF88) ----------------------------------------------------
__int64 __fastcall nlohmann::detail::json_sax_dom_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::handle_value<unsigned long &>(
        __int64 a1,
        __int64 *a2)
{
  __int64 v2; // x8
  __int64 v4; // x8
  __int64 v5; // x0
  unsigned __int64 v6; // x8
  __int64 v7; // x9
  __int64 v8; // x8
  char *v9; // x8
  char v10; // w1
  __int64 v11; // x10
  __int64 v13; // x8
  char v14; // w1
  __int64 v15; // x10
  __int64 v16; // [xsp+8h] [xbp-28h] BYREF
  char v17; // [xsp+10h] [xbp-20h]
  __int64 v18; // [xsp+18h] [xbp-18h] BYREF

  v2 = *(a1 + 16);
  if ( *(a1 + 8) == v2 )
  {
    v8 = *a2;
    v17 = 6;
    v18 = v8;
    v9 = *a1;
    v10 = **a1;
    *v9 = 6;
    v17 = v10;
    v11 = *(v9 + 1);
    *(v9 + 1) = v18;
    v18 = v11;
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v18,
      v10);
    return *a1;
  }
  else
  {
    v4 = *(v2 - 8);
    if ( *v4 == 2 )
    {
      v5 = *(v4 + 8);
      v6 = *(v5 + 8);
      if ( v6 >= *(v5 + 16) )
      {
        std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::__emplace_back_slow_path<unsigned long &>(
          v5,
          a2);
      }
      else
      {
        *(v6 + 8) = 0;
        v7 = *a2;
        *v6 = 6;
        *(v6 + 8) = v7;
        *(v5 + 8) = v6 + 16;
      }
      return *(*(*(*(a1 + 16) - 8LL) + 8LL) + 8LL) - 16LL;
    }
    else
    {
      v16 = *a2;
      v13 = *(a1 + 32);
      v14 = *v13;
      *v13 = 6;
      v15 = *(v13 + 8);
      *(v13 + 8) = v16;
      v16 = v15;
      nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
        &v16,
        v14);
      return *(a1 + 32);
    }
  }
}

//----- (0000000000A5C2B8) ----------------------------------------------------
__int64 __fastcall nlohmann::detail::json_sax_dom_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::handle_value<std::string&>(
        __int64 a1,
        __int128 *a2)
{
  __int64 v2; // x8
  __int64 v4; // x8
  __int64 v5; // x20
  unsigned __int64 v6; // x21
  char *v7; // x8
  char v8; // w1
  __int64 v9; // x10
  __int64 v11; // x8
  char v12; // w1
  __int64 v13; // x10
  size_t *v14; // [xsp+8h] [xbp-48h] BYREF
  char v15; // [xsp+10h] [xbp-40h]
  size_t *v16; // [xsp+18h] [xbp-38h] BYREF
  size_t *v17; // [xsp+20h] [xbp-30h] BYREF
  size_t *v18; // [xsp+28h] [xbp-28h] BYREF
  size_t *v19; // [xsp+38h] [xbp-18h] BYREF

  v2 = *(a1 + 16);
  if ( *(a1 + 8) == v2 )
  {
    v15 = 3;
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::json_value(
      &v18,
      a2);
    v16 = v18;
    v7 = *a1;
    v8 = **a1;
    *v7 = 3;
    v15 = v8;
    v9 = *(v7 + 1);
    *(v7 + 1) = v16;
    v16 = v9;
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v16,
      v8);
    return *a1;
  }
  else
  {
    v4 = *(v2 - 8);
    if ( *v4 == 2 )
    {
      v5 = *(v4 + 8);
      v6 = *(v5 + 8);
      if ( v6 >= *(v5 + 16) )
      {
        std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::__emplace_back_slow_path<std::string&>(
          v5,
          a2);
      }
      else
      {
        *(v6 + 8) = 0;
        *v6 = 3;
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::json_value(
          &v19,
          a2);
        *(v6 + 8) = v19;
        *(v5 + 8) = v6 + 16;
      }
      return *(*(*(*(a1 + 16) - 8LL) + 8LL) + 8LL) - 16LL;
    }
    else
    {
      nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::json_value(
        &v17,
        a2);
      v14 = v17;
      v11 = *(a1 + 32);
      v12 = *v11;
      *v11 = 3;
      v13 = *(v11 + 8);
      *(v11 + 8) = v14;
      v14 = v13;
      nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
        &v14,
        v12);
      return *(a1 + 32);
    }
  }
}
