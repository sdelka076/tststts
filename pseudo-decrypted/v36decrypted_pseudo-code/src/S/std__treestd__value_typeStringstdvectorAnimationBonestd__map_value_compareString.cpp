//
// Group: std__treestd__value_typeStringstdvectorAnimationBonestd__map_value_compareString
// Total functions: 2
//

//----- (0000000000A2B52C) ----------------------------------------------------
__int64 *__fastcall std::__tree<std::__value_type<String,std::vector<Animation::Bone>>,std::__map_value_compare<String,std::__value_type<String,std::vector<Animation::Bone>>,std::less<String>,true>,std::allocator<std::__value_type<String,std::vector<Animation::Bone>>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String&&>,std::tuple<>>(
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
    v9[6] = 0;
    v9[7] = 0;
    v9[8] = 0;
    *v9 = 0;
    v9[1] = 0;
    v9[2] = v5;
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

//----- (0000000000A6D598) ----------------------------------------------------
void __fastcall std::__tree<std::__value_type<String,std::vector<Animation::Bone>>,std::__map_value_compare<String,std::__value_type<String,std::vector<Animation::Bone>>,std::less<String>,true>,std::allocator<std::__value_type<String,std::vector<Animation::Bone>>>>::destroy(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v4; // x20
  __int64 v5; // x8
  void *v6; // x0

  if ( a2 )
  {
    std::__tree<std::__value_type<String,std::vector<Animation::Bone>>,std::__map_value_compare<String,std::__value_type<String,std::vector<Animation::Bone>>,std::less<String>,true>,std::allocator<std::__value_type<String,std::vector<Animation::Bone>>>>::destroy(
      a1,
      *a2);
    std::__tree<std::__value_type<String,std::vector<Animation::Bone>>,std::__map_value_compare<String,std::__value_type<String,std::vector<Animation::Bone>>,std::less<String>,true>,std::allocator<std::__value_type<String,std::vector<Animation::Bone>>>>::destroy(
      a1,
      a2[1]);
    v4 = a2[6];
    if ( v4 )
    {
      v5 = a2[7];
      if ( v5 != v4 )
        __memset((v5 + 16 * ~((v5 - v4 - 16) >> 4)), 0, (v5 - v4) & 0xFFFFFFFFFFFFFFF0LL);
      v6 = a2[6];
      a2[7] = v4;
      ___ZdlPv(v6);
    }
    String::~String((a2 + 4));
    ___ZdlPv(a2);
  }
}
