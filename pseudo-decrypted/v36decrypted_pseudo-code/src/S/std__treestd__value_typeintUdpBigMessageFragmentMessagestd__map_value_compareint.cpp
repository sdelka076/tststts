//
// Group: std__treestd__value_typeintUdpBigMessageFragmentMessagestd__map_value_compareint
// Total functions: 1
//

//----- (00000000009ABB8C) ----------------------------------------------------
void __fastcall std::__tree<std::__value_type<int,UdpBigMessageFragmentMessage *>,std::__map_value_compare<int,std::__value_type<int,UdpBigMessageFragmentMessage *>,std::less<int>,true>,std::allocator<std::__value_type<int,UdpBigMessageFragmentMessage *>>>::destroy(
        __int64 a1,
        _QWORD *a2)
{
  if ( a2 )
  {
    std::__tree<std::__value_type<int,UdpBigMessageFragmentMessage *>,std::__map_value_compare<int,std::__value_type<int,UdpBigMessageFragmentMessage *>,std::less<int>,true>,std::allocator<std::__value_type<int,UdpBigMessageFragmentMessage *>>>::destroy(
      a1,
      *a2);
    std::__tree<std::__value_type<int,UdpBigMessageFragmentMessage *>,std::__map_value_compare<int,std::__value_type<int,UdpBigMessageFragmentMessage *>,std::less<int>,true>,std::allocator<std::__value_type<int,UdpBigMessageFragmentMessage *>>>::destroy(
      a1,
      a2[1]);
    ___ZdlPv(a2);
  }
}
