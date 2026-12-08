//
// Group: std__function__funcscglTFanonymousnamespaceconvertGLTFSCWFilefxgltfDocumentconst
// Total functions: 5
//

//----- (000000000023BD9C) ----------------------------------------------------
__int64 __fastcall std::__function::__func<scglTF::`anonymous namespace'::convertGLTF(SCWFile *,fx::gltf::Document const&,String const&)::$_0,std::allocator<scglTF::`anonymous namespace'::convertGLTF(SCWFile *,fx::gltf::Document const&,String const&)::$_0>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'scglTF::`anonymous namespace'::convertGLTF(SCWFile *,fx::gltf::Document const&,String const&)::$_0 )
    return a1 + 8;
  else
    return 0;
}

//----- (00000000002A0D84) ----------------------------------------------------
_UNKNOWN **std::__function::__func<scglTF::`anonymous namespace'::convertGLTF(SCWFile *,fx::gltf::Document const&,String const&)::$_0,std::allocator<scglTF::`anonymous namespace'::convertGLTF(SCWFile *,fx::gltf::Document const&,String const&)::$_0>,void ()(void)>::target_type()
{
  return &ZTIZN6scglTF12_GLOBAL__N_111convertGLTFEP7SCWFileRKN2fx4gltf8DocumentERK6StringE3__0;
}
// D39880: using guessed type _UNKNOWN *ZTIZN6scglTF12_GLOBAL__N_111convertGLTFEP7SCWFileRKN2fx4gltf8DocumentERK6StringE3__0;

//----- (000000000045F6FC) ----------------------------------------------------
void __fastcall std::__function::__func<scglTF::`anonymous namespace'::convertGLTF(SCWFile *,fx::gltf::Document const&,String const&)::$_0,std::allocator<scglTF::`anonymous namespace'::convertGLTF(SCWFile *,fx::gltf::Document const&,String const&)::$_0>,void ()(void)>::operator()(
        __int64 a1)
{
  _QWORD v2[2]; // [xsp+0h] [xbp-20h] BYREF

  (*(***(a1 + 16) + 280LL))(v2);
  String::operator=(*(a1 + 8), v2);
  String::~String(v2);
}

//----- (0000000000495F90) ----------------------------------------------------
long double __fastcall std::__function::__func<scglTF::`anonymous namespace'::convertGLTF(SCWFile *,fx::gltf::Document const&,String const&)::$_0,std::allocator<scglTF::`anonymous namespace'::convertGLTF(SCWFile *,fx::gltf::Document const&,String const&)::$_0>,void ()(void)>::__clone(
        __int64 a1)
{
  __int64 v2; // x0
  long double result; // q0

  v2 = ___Znwm(0x18u);
  *v2 = off_D6DA58;
  result = *(a1 + 8);
  *(v2 + 8) = result;
  return result;
}
// D6DA58: using guessed type __int64 (__fastcall *off_D6DA58[9])();

//----- (0000000000624B00) ----------------------------------------------------
long double __fastcall std::__function::__func<scglTF::`anonymous namespace'::convertGLTF(SCWFile *,fx::gltf::Document const&,String const&)::$_0,std::allocator<scglTF::`anonymous namespace'::convertGLTF(SCWFile *,fx::gltf::Document const&,String const&)::$_0>,void ()(void)>::__clone(
        __int64 a1,
        __int64 a2)
{
  long double result; // q0

  *a2 = off_D6DA58;
  result = *(a1 + 8);
  *(a2 + 8) = result;
  return result;
}
// D6DA58: using guessed type __int64 (__fastcall *off_D6DA58[9])();
