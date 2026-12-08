//
// Group: std__treestd__value_typeStringKeyCacheStringObjectstd__map_value_compareStringst
// Total functions: 2
//

//----- (000000000098192C) ----------------------------------------------------
void __fastcall std::__tree<std::__value_type<String,KeyCache::StringObject>,std::__map_value_compare<String,std::__value_type<String,KeyCache::StringObject>,std::less<String>,true>,std::allocator<std::__value_type<String,KeyCache::StringObject>>>::destroy(
        __int64 a1,
        _QWORD *a2)
{
  if ( a2 )
  {
    std::__tree<std::__value_type<String,KeyCache::StringObject>,std::__map_value_compare<String,std::__value_type<String,KeyCache::StringObject>,std::less<String>,true>,std::allocator<std::__value_type<String,KeyCache::StringObject>>>::destroy(
      a1,
      *a2);
    std::__tree<std::__value_type<String,KeyCache::StringObject>,std::__map_value_compare<String,std::__value_type<String,KeyCache::StringObject>,std::less<String>,true>,std::allocator<std::__value_type<String,KeyCache::StringObject>>>::destroy(
      a1,
      a2[1]);
    String::~String((a2 + 6));
    String::~String((a2 + 4));
    ___ZdlPv(a2);
  }
}

//----- (0000000000A00428) ----------------------------------------------------
__int64 *__fastcall std::__tree<std::__value_type<String,KeyCache::StringObject>,std::__map_value_compare<String,std::__value_type<String,KeyCache::StringObject>,std::less<String>,true>,std::allocator<std::__value_type<String,KeyCache::StringObject>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String const&>,std::tuple<>>(
        __int64 **a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  __int64 **v4; // x23
  __int64 *v5; // x24
  __int64 *v9; // x21
  __int64 *v10; // x8
  __int64 *v11; // x1

  v4 = a1 + 1;
  v5 = a1[1];
  if ( v5 )
  {
    v4 = a1 + 1;
    while ( 1 )
    {
      while ( (String::operator<(a2, (v5 + 4)) & 1) == 0 )
      {
        if ( (String::operator<((v5 + 4), a2) & 1) == 0 )
          goto LABEL_10;
        v4 = (v5 + 1);
        if ( !v5[1] )
          goto LABEL_10;
        v5 = v5[1];
      }
      if ( !*v5 )
        break;
      v4 = v5;
      v5 = *v5;
    }
    v4 = v5;
    goto LABEL_13;
  }
  v5 = (a1 + 1);
LABEL_10:
  v9 = *v4;
  if ( !*v4 )
  {
LABEL_13:
    v9 = ___Znwm(0x48u);
    String::String((v9 + 4), *a4);
    String::String((v9 + 6), str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12292);
    *v9 = 0;
    v9[1] = 0;
    v9[2] = v5;
    *(v9 + 64) = 1;
    *v4 = v9;
    v10 = **a1;
    if ( v10 )
    {
      *a1 = v10;
      v11 = *v4;
    }
    else
    {
      v11 = v9;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(a1[1], v11);
    a1[2] = (a1[2] + 1);
  }
  return v9;
}
