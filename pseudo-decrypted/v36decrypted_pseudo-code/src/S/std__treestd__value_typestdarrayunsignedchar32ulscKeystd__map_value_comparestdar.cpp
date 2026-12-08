//
// Group: std__treestd__value_typestdarrayunsignedchar32ulscKeystd__map_value_comparestdar
// Total functions: 2
//

//----- (00000000009D66FC) ----------------------------------------------------
void __fastcall std::__tree<std::__value_type<std::array<unsigned char,32ul>,scKey>,std::__map_value_compare<std::array<unsigned char,32ul>,std::__value_type<std::array<unsigned char,32ul>,scKey>,std::less<std::array<unsigned char,32ul>>,true>,std::allocator<std::__value_type<std::array<unsigned char,32ul>,scKey>>>::destroy(
        __int64 a1,
        _QWORD *a2)
{
  if ( a2 )
  {
    std::__tree<std::__value_type<std::array<unsigned char,32ul>,scKey>,std::__map_value_compare<std::array<unsigned char,32ul>,std::__value_type<std::array<unsigned char,32ul>,scKey>,std::less<std::array<unsigned char,32ul>>,true>,std::allocator<std::__value_type<std::array<unsigned char,32ul>,scKey>>>::destroy(
      a1,
      *a2);
    std::__tree<std::__value_type<std::array<unsigned char,32ul>,scKey>,std::__map_value_compare<std::array<unsigned char,32ul>,std::__value_type<std::array<unsigned char,32ul>,scKey>,std::less<std::array<unsigned char,32ul>>,true>,std::allocator<std::__value_type<std::array<unsigned char,32ul>,scKey>>>::destroy(
      a1,
      a2[1]);
    ___ZdlPv(a2);
  }
}

//----- (0000000000A44DF8) ----------------------------------------------------
__int64 *__fastcall std::__tree<std::__value_type<std::array<unsigned char,32ul>,scKey>,std::__map_value_compare<std::array<unsigned char,32ul>,std::__value_type<std::array<unsigned char,32ul>,scKey>,std::less<std::array<unsigned char,32ul>>,true>,std::allocator<std::__value_type<std::array<unsigned char,32ul>,scKey>>>::__emplace_unique_key_args<std::array<unsigned char,32ul>,std::pair<std::array<unsigned char,32ul>,scKey>>(
        __int64 **a1,
        unsigned __int8 *a2,
        __int64 a3)
{
  __int64 **v3; // x23
  __int64 *v4; // x24
  __int64 *v8; // x21
  __int64 v9; // x0
  __int128 v10; // q1
  __int128 v11; // q0
  __int128 v12; // q2
  __int128 v13; // q1
  __int64 v14; // x8
  __int64 *v15; // x8
  __int64 *v16; // x1

  v3 = a1 + 1;
  v4 = a1[1];
  if ( v4 )
  {
    v3 = a1 + 1;
    while ( 1 )
    {
      while ( !std::operator<<unsigned char,32ul>(a2, v4 + 25) )
      {
        if ( !std::operator<<unsigned char,32ul>(v4 + 25, a2) )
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
    v9 = ___Znwm(0x78u);
    v10 = *(a3 + 16);
    v8 = v9;
    *(v9 + 25) = *a3;
    *(v9 + 41) = v10;
    v12 = *(a3 + 48);
    v11 = *(a3 + 64);
    v13 = *(a3 + 32);
    v14 = *(a3 + 80);
    *v9 = 0;
    *(v9 + 8) = 0;
    *(v9 + 16) = v4;
    *(v9 + 57) = v13;
    *(v9 + 105) = v14;
    *(v9 + 73) = v12;
    *(v9 + 89) = v11;
    *v3 = v9;
    v15 = **a1;
    if ( v15 )
    {
      *a1 = v15;
      v16 = *v3;
    }
    else
    {
      v16 = v9;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(a1[1], v16);
    a1[2] = (a1[2] + 1);
  }
  return v8;
}
