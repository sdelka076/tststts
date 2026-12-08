//
// Group: stdpairstdstringconstnlohmannbasic_jsonstdmapstdvectorstdstringboollongunsignedl
// Total functions: 1
//

//----- (0000000000A25C80) ----------------------------------------------------
__int64 __fastcall std::pair<std::string const,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>::pair(
        size_t *a1,
        __int128 *a2)
{
  __int128 v4; // q0
  size_t v5; // x21
  const void *v6; // x22
  void *v7; // x23

  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  if ( (*a2 & 1) != 0 )
  {
    v5 = *(a2 + 1);
    if ( v5 >= 0xFFFFFFFFFFFFFFF0LL )
      __abort();
    v6 = *(a2 + 2);
    if ( v5 >= 0x17 )
    {
      v7 = ___Znwm((v5 + 16) & 0xFFFFFFFFFFFFFFF0LL);
      a1[1] = v5;
      a1[2] = v7;
      *a1 = (v5 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    }
    else
    {
      *a1 = 2 * v5;
      v7 = a1 + 1;
      if ( !v5 )
        goto LABEL_9;
    }
    __memcpy(v7, v6, v5);
LABEL_9:
    *(v7 + v5) = 0;
    return nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::basic_json(
             a1 + 3,
             a2 + 24);
  }
  v4 = *a2;
  a1[2] = *(a2 + 2);
  *a1 = v4;
  return nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::basic_json(
           a1 + 3,
           a2 + 24);
}
// 9CE358: using guessed type __int64 __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::basic_json(_QWORD, _QWORD);
