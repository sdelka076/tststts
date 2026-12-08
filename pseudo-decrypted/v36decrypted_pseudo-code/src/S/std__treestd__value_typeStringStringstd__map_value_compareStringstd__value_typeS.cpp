//
// Group: std__treestd__value_typeStringStringstd__map_value_compareStringstd__value_typeS
// Total functions: 5
//

//----- (000000000099AC3C) ----------------------------------------------------
void __fastcall std::__tree<std::__value_type<String,String>,std::__map_value_compare<String,std::__value_type<String,String>,std::less<String>,true>,std::allocator<std::__value_type<String,String>>>::destroy(
        __int64 a1,
        _QWORD *a2)
{
  if ( a2 )
  {
    std::__tree<std::__value_type<String,String>,std::__map_value_compare<String,std::__value_type<String,String>,std::less<String>,true>,std::allocator<std::__value_type<String,String>>>::destroy(
      a1,
      *a2);
    std::__tree<std::__value_type<String,String>,std::__map_value_compare<String,std::__value_type<String,String>,std::less<String>,true>,std::allocator<std::__value_type<String,String>>>::destroy(
      a1,
      a2[1]);
    String::~String((a2 + 6));
    String::~String((a2 + 4));
    ___ZdlPv(a2);
  }
}

//----- (00000000009C290C) ----------------------------------------------------
__int64 *__fastcall std::__tree<std::__value_type<String,String>,std::__map_value_compare<String,std::__value_type<String,String>,std::less<String>,true>,std::allocator<std::__value_type<String,String>>>::__emplace_unique_key_args<String,std::pair<String,String>>(
        __int64 **a1,
        __int64 a2,
        __int64 a3)
{
  __int64 **v3; // x23
  __int64 *v4; // x24
  __int64 *v8; // x21
  __int64 *v9; // x8
  __int64 *v10; // x1

  v3 = a1 + 1;
  v4 = a1[1];
  if ( v4 )
  {
    v3 = a1 + 1;
    while ( 1 )
    {
      while ( (String::operator<(a2, (v4 + 4)) & 1) == 0 )
      {
        if ( (String::operator<((v4 + 4), a2) & 1) == 0 )
          goto LABEL_10;
        v3 = (v4 + 1);
        if ( !v4[1] )
          goto LABEL_10;
        v4 = v4[1];
      }
      if ( !*v4 )
        break;
      v3 = v4;
      v4 = *v4;
    }
    v3 = v4;
    goto LABEL_13;
  }
  v4 = (a1 + 1);
LABEL_10:
  v8 = *v3;
  if ( !*v3 )
  {
LABEL_13:
    v8 = ___Znwm(0x40u);
    String::String((v8 + 4), a3);
    String::String((v8 + 6), a3 + 16);
    *v8 = 0;
    v8[1] = 0;
    v8[2] = v4;
    *v3 = v8;
    v9 = **a1;
    if ( v9 )
    {
      *a1 = v9;
      v10 = *v3;
    }
    else
    {
      v10 = v8;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(a1[1], v10);
    a1[2] = (a1[2] + 1);
  }
  return v8;
}

//----- (00000000009D1AE0) ----------------------------------------------------
__int64 *__fastcall std::__tree<std::__value_type<String,String>,std::__map_value_compare<String,std::__value_type<String,String>,std::less<String>,true>,std::allocator<std::__value_type<String,String>>>::__emplace_hint_unique_key_args<String,std::pair<String const,String> const&>(
        _QWORD **a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 **v6; // x0
  __int64 *v7; // x20
  __int64 **v8; // x21
  __int64 v9; // x8
  _QWORD *v10; // x8
  __int64 *v11; // x1
  __int64 v13; // [xsp+8h] [xbp-48h] BYREF
  _QWORD v14[2]; // [xsp+10h] [xbp-40h] BYREF

  v14[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = std::__tree<std::__value_type<String,String>,std::__map_value_compare<String,std::__value_type<String,String>,std::less<String>,true>,std::allocator<std::__value_type<String,String>>>::__find_equal<String>(
         a1,
         a2,
         v14,
         &v13,
         a3);
  v7 = *v6;
  if ( !*v6 )
  {
    v8 = v6;
    v7 = ___Znwm(0x40u);
    String::String((v7 + 4), a4);
    String::String((v7 + 6), a4 + 16);
    v9 = v14[0];
    *v7 = 0;
    v7[1] = 0;
    v7[2] = v9;
    *v8 = v7;
    v10 = **a1;
    if ( v10 )
    {
      *a1 = v10;
      v11 = *v8;
    }
    else
    {
      v11 = v7;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(a1[1], v11);
    a1[2] = (a1[2] + 1);
  }
  return v7;
}

//----- (00000000009DAFE0) ----------------------------------------------------
_QWORD *__fastcall std::__tree<std::__value_type<String,String>,std::__map_value_compare<String,std::__value_type<String,String>,std::less<String>,true>,std::allocator<std::__value_type<String,String>>>::__find_equal<String>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4,
        __int64 a5)
{
  _QWORD **v5; // x25
  _QWORD *v11; // x21
  _QWORD *v12; // x8
  _QWORD *v13; // x8
  _QWORD *v14; // x24
  _QWORD *v15; // x8
  _QWORD *v16; // x8
  __int64 v17; // x8
  __int64 v18; // x9
  _QWORD *v19; // t1
  _QWORD *v20; // x8

  v5 = (a1 + 1);
  if ( a1 + 1 == a2 || (String::operator<(a5, (a2 + 4)) & 1) != 0 )
  {
    v11 = a2;
    if ( *a1 == a2 )
      goto LABEL_47;
    v12 = *a2;
    if ( *a2 )
    {
      do
      {
        v11 = v12;
        v12 = v12[1];
      }
      while ( v12 );
    }
    else
    {
      v11 = a2;
      do
      {
        v15 = v11;
        v11 = v11[2];
      }
      while ( *v11 == v15 );
    }
    if ( (String::operator<((v11 + 4), a5) & 1) != 0 )
    {
LABEL_47:
      if ( *a2 )
      {
        *a3 = v11;
        return v11 + 1;
      }
      else
      {
        *a3 = a2;
        return a2;
      }
    }
    v14 = *v5;
    if ( *v5 )
    {
      a4 = a1 + 1;
      while ( 1 )
      {
        if ( (String::operator<(a5, (v14 + 4)) & 1) != 0 )
        {
          v16 = *v14;
          if ( !*v14 )
            goto LABEL_32;
          a4 = v14;
        }
        else
        {
          if ( (String::operator<((v14 + 4), a5) & 1) == 0 )
            goto LABEL_41;
          a4 = v14 + 1;
          v16 = v14[1];
          if ( !v16 )
            goto LABEL_41;
        }
        v14 = v16;
      }
    }
LABEL_42:
    *a3 = v5;
    return v5;
  }
  if ( (String::operator<((a2 + 4), a5) & 1) == 0 )
  {
    *a3 = a2;
    *a4 = a2;
    return a4;
  }
  a4 = a2 + 1;
  v13 = a2[1];
  if ( v13 )
  {
    do
    {
      v14 = v13;
      v13 = *v13;
    }
    while ( v13 );
  }
  else
  {
    v17 = (a2 + 2);
    v14 = a2[2];
    if ( *v14 != a2 )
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
  if ( v14 != v5 && (String::operator<(a5, (v14 + 4)) & 1) == 0 )
  {
    v14 = *v5;
    if ( *v5 )
    {
      a4 = a1 + 1;
      while ( 1 )
      {
        if ( (String::operator<(a5, (v14 + 4)) & 1) != 0 )
        {
          v20 = *v14;
          if ( !*v14 )
            goto LABEL_32;
          a4 = v14;
        }
        else if ( (String::operator<((v14 + 4), a5) & 1) == 0 || (a4 = v14 + 1, (v20 = v14[1]) == 0) )
        {
LABEL_41:
          *a3 = v14;
          return a4;
        }
        v14 = v20;
      }
    }
    goto LABEL_42;
  }
  if ( a2[1] )
  {
LABEL_32:
    *a3 = v14;
    return v14;
  }
  else
  {
    *a3 = a2;
  }
  return a4;
}

//----- (0000000000A2D9A0) ----------------------------------------------------
__int64 *__fastcall std::__tree<std::__value_type<String,String>,std::__map_value_compare<String,std::__value_type<String,String>,std::less<String>,true>,std::allocator<std::__value_type<String,String>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String const&>,std::tuple<>>(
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
    v9 = ___Znwm(0x40u);
    String::String((v9 + 4), *a4);
    String::String(v9 + 6);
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
