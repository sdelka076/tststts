//
// Group: std__function__funcJava_com_supercell_titan_TitanWebView_shouldOverrideUrlLoadin
// Total functions: 9
//

//----- (00000000002D4AC0) ----------------------------------------------------
void __fastcall std::__function::__func<Java_com_supercell_titan_TitanWebView_shouldOverrideUrlLoading::$_0,std::allocator<Java_com_supercell_titan_TitanWebView_shouldOverrideUrlLoading::$_0>,void ()(void)>::destroy_deallocate(
        void *a1)
{
  String::~String(a1 + 8);
  ___ZdlPv(a1);
}

//----- (000000000041F580) ----------------------------------------------------
__int64 __fastcall std::__function::__func<Java_com_supercell_titan_TitanWebView_shouldOverrideUrlLoading::$_0,std::allocator<Java_com_supercell_titan_TitanWebView_shouldOverrideUrlLoading::$_0>,void ()(void)>::operator()(
        __int64 a1)
{
  __int64 result; // x0

  result = (*(****(a1 + 24) + 16LL))(***(a1 + 24), a1 + 8);
  **(a1 + 32) = (result & 1) == 0;
  return result;
}

//----- (0000000000507C30) ----------------------------------------------------
__int64 __fastcall std::__function::__func<Java_com_supercell_titan_TitanWebView_shouldOverrideUrlLoading::$_0,std::allocator<Java_com_supercell_titan_TitanWebView_shouldOverrideUrlLoading::$_0>,void ()(void)>::__clone(
        __int64 a1)
{
  __int64 v2; // x20

  v2 = ___Znwm(0x28u);
  *v2 = off_D55090;
  String::String(v2 + 8, a1 + 8);
  *(v2 + 24) = *(a1 + 24);
  return v2;
}
// D55090: using guessed type __int64 (__fastcall *off_D55090[9])();

//----- (00000000005EDDA4) ----------------------------------------------------
void __fastcall std::__function::__func<Java_com_supercell_titan_TitanWebView_shouldOverrideUrlLoading::$_0,std::allocator<Java_com_supercell_titan_TitanWebView_shouldOverrideUrlLoading::$_0>,void ()(void)>::~__func(
        _QWORD *a1)
{
  *a1 = off_D55090;
  String::~String((a1 + 1));
  ___ZdlPv(a1);
}
// D55090: using guessed type __int64 (__fastcall *off_D55090[9])();

//----- (000000000064623C) ----------------------------------------------------
_UNKNOWN **std::__function::__func<Java_com_supercell_titan_TitanWebView_shouldOverrideUrlLoading::$_0,std::allocator<Java_com_supercell_titan_TitanWebView_shouldOverrideUrlLoading::$_0>,void ()(void)>::target_type()
{
  return &ZTIZ62Java_com_supercell_titan_TitanWebView_shouldOverrideUrlLoadingE3__0;
}
// D32A30: using guessed type _UNKNOWN *ZTIZ62Java_com_supercell_titan_TitanWebView_shouldOverrideUrlLoadingE3__0;

//----- (0000000000747EEC) ----------------------------------------------------
__int64 __fastcall std::__function::__func<Java_com_supercell_titan_TitanWebView_shouldOverrideUrlLoading::$_0,std::allocator<Java_com_supercell_titan_TitanWebView_shouldOverrideUrlLoading::$_0>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'Java_com_supercell_titan_TitanWebView_shouldOverrideUrlLoading::$_0 )
    return a1 + 8;
  else
    return 0;
}

//----- (0000000000771704) ----------------------------------------------------
void __fastcall std::__function::__func<Java_com_supercell_titan_TitanWebView_shouldOverrideUrlLoading::$_0,std::allocator<Java_com_supercell_titan_TitanWebView_shouldOverrideUrlLoading::$_0>,void ()(void)>::destroy(
        __int64 a1)
{
  String::~String(a1 + 8);
}

//----- (00000000008B56F8) ----------------------------------------------------
void __fastcall std::__function::__func<Java_com_supercell_titan_TitanWebView_shouldOverrideUrlLoading::$_0,std::allocator<Java_com_supercell_titan_TitanWebView_shouldOverrideUrlLoading::$_0>,void ()(void)>::~__func(
        _QWORD *a1)
{
  *a1 = off_D55090;
  String::~String((a1 + 1));
}
// D55090: using guessed type __int64 (__fastcall *off_D55090[9])();

//----- (00000000008F2D60) ----------------------------------------------------
long double __fastcall std::__function::__func<Java_com_supercell_titan_TitanWebView_shouldOverrideUrlLoading::$_0,std::allocator<Java_com_supercell_titan_TitanWebView_shouldOverrideUrlLoading::$_0>,void ()(void)>::__clone(
        __int64 a1,
        __int64 a2)
{
  long double result; // q0

  *a2 = off_D55090;
  String::String(a2 + 8, a1 + 8);
  result = *(a1 + 24);
  *(a2 + 24) = result;
  return result;
}
// D55090: using guessed type __int64 (__fastcall *off_D55090[9])();
