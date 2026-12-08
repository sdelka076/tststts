//
// Group: ResourceReference
// Total functions: 4
//

//----- (000000000035C8A4) ----------------------------------------------------
__int64 *__fastcall ResourceReference::assign(__int64 a1, __int64 a2)
{
  __int64 **v3; // x20
  int v4; // w8
  int v5; // w23
  __int64 *result; // x0
  __int64 v7; // [xsp+10h] [xbp-50h] BYREF
  __int64 v8[2]; // [xsp+20h] [xbp-40h] BYREF

  v8[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::operator=(a1, a2);
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v3 = ResourceReferenceManager::sm_pInstance;
  v7 = a1;
  v4 = *(std::__tree<std::__value_type<String,int>,std::__map_value_compare<String,std::__value_type<String,int>,std::less<String>,true>,std::allocator<std::__value_type<String,int>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String const&>,std::tuple<>>(
           ResourceReferenceManager::sm_pInstance,
           a1,
           &ZNSt6__ndk1L19piecewise_constructE_3244,
           &v7)
       + 12);
  v8[0] = a1;
  v5 = v4 + 1;
  result = std::__tree<std::__value_type<String,int>,std::__map_value_compare<String,std::__value_type<String,int>,std::less<String>,true>,std::allocator<std::__value_type<String,int>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String const&>,std::tuple<>>(
             v3,
             a1,
             &ZNSt6__ndk1L19piecewise_constructE_3244,
             v8);
  *(result + 12) = v5;
  return result;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3260: using guessed type __int64 ResourceReferenceManager::sm_pInstance;

//----- (000000000063FF64) ----------------------------------------------------
// Alternative name is '_ZN17ResourceReferenceC1Ev'
__int64 __fastcall ResourceReference::ResourceReference(_QWORD *a1)
{
  String::String(a1);
  return String::operator=(a1, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9679);
}

//----- (00000000006E1AAC) ----------------------------------------------------
// Alternative name is '_ZN17ResourceReferenceD1Ev'
void __fastcall ResourceReference::~ResourceReference(int *a1)
{
  if ( *a1 >= 1 )
  {
    ResourceReferenceManager::decRefCount(ResourceReferenceManager::sm_pInstance, a1);
    String::operator=(a1, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9679);
  }
  String::~String(a1);
}
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3260: using guessed type __int64 ResourceReferenceManager::sm_pInstance;

//----- (0000000000941E50) ----------------------------------------------------
int *__fastcall ResourceReference::release(int *result)
{
  __int64 v1; // x19

  if ( *result >= 1 )
  {
    v1 = result;
    ResourceReferenceManager::decRefCount(ResourceReferenceManager::sm_pInstance, result);
    return String::operator=(v1, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9679);
  }
  return result;
}
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3260: using guessed type __int64 ResourceReferenceManager::sm_pInstance;
