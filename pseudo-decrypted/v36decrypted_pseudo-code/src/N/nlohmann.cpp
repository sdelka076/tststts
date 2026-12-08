//
// Group: nlohmann
// Total functions: 1
//

//----- (00000000009B40AC) ----------------------------------------------------
__int64 __fastcall nlohmann::operator==(unsigned __int8 *a1, double *a2)
{
  int v2; // w9
  int v3; // w10
  __int64 result; // x0
  __int64 v7; // d0
  double v8; // d1
  double v9; // d0
  unsigned __int64 v10; // d0
  __int64 v11; // x8
  __int64 v12; // x9
  __int64 *v13; // x8
  __int64 *v14; // x9
  __int64 v15; // x19
  __int64 v16; // x21
  __int64 v17; // x20
  unsigned __int8 *v18; // x9
  unsigned __int8 *v19; // x11
  unsigned __int64 v20; // x10
  unsigned __int64 v21; // x12
  unsigned __int64 v22; // x8
  size_t v23; // x2
  unsigned __int64 v24; // x13
  const void *v25; // x0
  unsigned __int8 *v26; // x1
  unsigned __int8 *v27; // x9

  v2 = *a1;
  v3 = *a2;
  if ( v2 != v3 )
  {
    if ( v2 == 5 && v3 == 7 )
    {
      v7 = *(a1 + 1);
      v8 = a2[1];
    }
    else
    {
      if ( v2 != 7 || v3 != 5 )
      {
        if ( v2 == 6 && v3 == 7 )
        {
          v10 = *(a1 + 1);
          v8 = a2[1];
        }
        else
        {
          if ( v2 != 7 || v3 != 6 )
          {
            if ( v2 != 6 || v3 != 5 )
            {
              result = 0;
              if ( v2 != 5 || v3 != 6 )
                return result;
            }
            return *(a1 + 1) == *(a2 + 1);
          }
          v10 = *(a2 + 1);
          v8 = *(a1 + 1);
        }
        v9 = v10;
        return v8 == v9;
      }
      v7 = *(a2 + 1);
      v8 = *(a1 + 1);
    }
    v9 = v7;
    return v8 == v9;
  }
  result = 1;
  switch ( v2 )
  {
    case 0:
      return result;
    case 1:
      v11 = *(a1 + 1);
      v12 = *(a2 + 1);
      if ( *(v11 + 16) != *(v12 + 16) )
        return 0;
      return std::equal<std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__tree_node<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,void *> *,long>>,std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__tree_node<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,void *> *,long>>,std::__equal_to<std::pair<std::string const,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::pair<std::string const,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>(
               *v11,
               (v11 + 8),
               *v12);
    case 2:
      v13 = *(a1 + 1);
      v14 = *(a2 + 1);
      v15 = *v13;
      v16 = v13[1];
      v17 = *v14;
      if ( v16 - *v13 != v14[1] - *v14 )
        return 0;
      if ( v15 == v16 )
        return 1;
      while ( (nlohmann::operator==(v15, v17) & 1) != 0 )
      {
        v15 += 16;
        v17 += 16;
        result = 1;
        if ( v16 == v15 )
          return result;
      }
      return 0;
    case 3:
      v18 = *(a1 + 1);
      v19 = *(a2 + 1);
      v20 = *v18;
      v21 = *v19;
      v22 = v20 >> 1;
      if ( (v20 & 1) != 0 )
        v23 = *(v18 + 1);
      else
        v23 = v20 >> 1;
      if ( (v21 & 1) != 0 )
        v24 = *(v19 + 1);
      else
        v24 = v21 >> 1;
      if ( v23 != v24 )
        return 0;
      if ( (v20 & 1) != 0 )
        v25 = *(v18 + 2);
      else
        v25 = v18 + 1;
      if ( (v21 & 1) != 0 )
        v26 = *(v19 + 2);
      else
        v26 = v19 + 1;
      if ( (v20 & 1) != 0 )
      {
        if ( v23 )
          return __memcmp(v25, v26, v23) == 0;
        return 1;
      }
      if ( !v23 )
        return 1;
      v27 = v18 + 1;
      result = 1;
      do
      {
        if ( *v27 != *v26 )
          return 0;
        --v22;
        ++v27;
        ++v26;
      }
      while ( v22 );
      return result;
    case 4:
      return a1[8] == *(a2 + 8);
    case 5:
    case 6:
      return *(a1 + 1) == *(a2 + 1);
    case 7:
      return *(a1 + 1) == a2[1];
    default:
      return 0;
  }
}
