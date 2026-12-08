//
// Group: std__treestdpairStringString
// Total functions: 4
//

//----- (00000000009DEC34) ----------------------------------------------------
_QWORD *__fastcall std::__tree<std::pair<String,String>>::__find_equal<std::pair<String,String>>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4,
        __int64 a5)
{
  _QWORD *v5; // x25
  _QWORD *v11; // x24
  _QWORD *v12; // x8
  _QWORD *v13; // x8
  _QWORD *v14; // x26
  _QWORD *v15; // x8
  __int64 v16; // x8
  __int64 v17; // x9
  _QWORD *v18; // t1

  v5 = a1 + 1;
  if ( a1 + 1 == a2
    || (String::operator<(a5, (a2 + 4)) & 1) != 0
    || (String::operator<((a2 + 4), a5) & 1) == 0 && (String::operator<(a5 + 16, (a2 + 6)) & 1) != 0 )
  {
    v11 = a2;
    if ( *a1 != a2 )
    {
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
      if ( (String::operator<((v11 + 4), a5) & 1) == 0
        && ((String::operator<(a5, (v11 + 4)) & 1) != 0 || (String::operator<((v11 + 6), a5 + 16) & 1) == 0) )
      {
        return std::__tree<std::pair<String,String>>::__find_equal<std::pair<String,String>>(a1, a3, a5);
      }
    }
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
  else if ( (String::operator<((a2 + 4), a5) & 1) != 0
         || (String::operator<(a5, (a2 + 4)) & 1) == 0 && (String::operator<((a2 + 6), a5 + 16) & 1) != 0 )
  {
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
      v16 = (a2 + 2);
      v14 = a2[2];
      if ( *v14 != a2 )
      {
        do
        {
          v17 = *v16;
          v18 = *(*v16 + 16LL);
          v16 = *v16 + 16LL;
          v14 = v18;
        }
        while ( *v18 != v17 );
      }
    }
    if ( v14 != v5
      && (String::operator<(a5, (v14 + 4)) & 1) == 0
      && ((String::operator<((v14 + 4), a5) & 1) != 0 || (String::operator<(a5 + 16, (v14 + 6)) & 1) == 0) )
    {
      return std::__tree<std::pair<String,String>>::__find_equal<std::pair<String,String>>(a1, a3, a5);
    }
    if ( a2[1] )
    {
      *a3 = v14;
      return v14;
    }
    else
    {
      *a3 = a2;
    }
  }
  else
  {
    *a3 = a2;
    *a4 = a2;
  }
  return a4;
}

//----- (0000000000A3B1D4) ----------------------------------------------------
_QWORD *__fastcall std::__tree<std::pair<String,String>>::__find_equal<std::pair<String,String>>(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  _QWORD *v3; // x19
  _QWORD *v4; // x24
  __int64 v7; // x22
  _QWORD *v8; // x8

  v3 = (a1 + 8);
  v4 = *(a1 + 8);
  if ( v4 )
  {
    v3 = (a1 + 8);
    v7 = a3 + 16;
    while ( 1 )
    {
      if ( (String::operator<(a3, (v4 + 4)) & 1) != 0
        || (String::operator<((v4 + 4), a3) & 1) == 0 && (String::operator<(v7, (v4 + 6)) & 1) != 0 )
      {
        v8 = *v4;
        if ( !*v4 )
        {
          *a2 = v4;
          return v4;
        }
        v3 = v4;
      }
      else if ( (String::operator<((v4 + 4), a3) & 1) == 0
             && ((String::operator<(a3, (v4 + 4)) & 1) != 0 || (String::operator<((v4 + 6), v7) & 1) == 0)
             || (v3 = v4 + 1, (v8 = v4[1]) == 0) )
      {
        *a2 = v4;
        return v3;
      }
      v4 = v8;
    }
  }
  *a2 = v3;
  return v3;
}

//----- (0000000000A4B080) ----------------------------------------------------
void __fastcall std::__tree<std::pair<String,String>>::destroy(__int64 a1, _QWORD *a2)
{
  if ( a2 )
  {
    std::__tree<std::pair<String,String>>::destroy(a1, *a2);
    std::__tree<std::pair<String,String>>::destroy(a1, a2[1]);
    String::~String((a2 + 6));
    String::~String((a2 + 4));
    ___ZdlPv(a2);
  }
}

//----- (0000000000A502C0) ----------------------------------------------------
__int64 *__fastcall std::__tree<std::pair<String,String>>::__emplace_hint_unique_key_args<std::pair<String,String>,std::pair<String,String> const&>(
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
  v6 = std::__tree<std::pair<String,String>>::__find_equal<std::pair<String,String>>(a1, a2, v14, &v13, a3);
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
