//
// Group: std__function__funcJava_com_supercell_titan_PurchaseManager_updateBillingProduct
// Total functions: 14
//

//----- (00000000001945C8) ----------------------------------------------------
char *__fastcall std::__function::__func<Java_com_supercell_titan_PurchaseManager_updateBillingProductDetails(_JNIEnv *,_jclass *,_jstring *,_jstring *,int)::$_1,std::allocator<Java_com_supercell_titan_PurchaseManager_updateBillingProductDetails(_JNIEnv *,_jclass *,_jstring *,_jstring *,int)::$_1>,void ()(void)>::__clone(
        __int64 a1,
        __int64 a2)
{
  char *result; // x0

  *a2 = off_D65638;
  *(a2 + 8) = *(a1 + 8);
  result = String::String(a2 + 16, a1 + 16);
  *(a2 + 32) = *(a1 + 32);
  return result;
}
// D65638: using guessed type __int64 (__fastcall *off_D65638[9])();

//----- (00000000001CCED0) ----------------------------------------------------
long double __fastcall std::__function::__func<Java_com_supercell_titan_PurchaseManager_updateBillingProductDetails(_JNIEnv *,_jclass *,_jstring *,_jstring *,int)::$_0,std::allocator<Java_com_supercell_titan_PurchaseManager_updateBillingProductDetails(_JNIEnv *,_jclass *,_jstring *,_jstring *,int)::$_0>,void ()(void)>::__clone(
        __int64 a1,
        __int64 a2)
{
  long double result; // q0

  *a2 = off_D43898;
  result = *(a1 + 8);
  *(a2 + 24) = *(a1 + 24);
  *(a2 + 8) = result;
  return result;
}
// D43898: using guessed type __int64 (__fastcall *off_D43898[9])();

//----- (00000000002173C4) ----------------------------------------------------
_UNKNOWN **std::__function::__func<Java_com_supercell_titan_PurchaseManager_updateBillingProductDetails(_JNIEnv *,_jclass *,_jstring *,_jstring *,int)::$_0,std::allocator<Java_com_supercell_titan_PurchaseManager_updateBillingProductDetails(_JNIEnv *,_jclass *,_jstring *,_jstring *,int)::$_0>,void ()(void)>::target_type()
{
  return &ZTIZ68Java_com_supercell_titan_PurchaseManager_updateBillingProductDetailsP7_JNIEnvP7_jclassP8_jstringS4_iE3__0;
}
// D59F00: using guessed type _UNKNOWN *ZTIZ68Java_com_supercell_titan_PurchaseManager_updateBillingProductDetailsP7_JNIEnvP7_jclassP8_jstringS4_iE3__0;

//----- (0000000000270D00) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<Java_com_supercell_titan_PurchaseManager_updateBillingProductDetails(_JNIEnv *,_jclass *,_jstring *,_jstring *,int)::$_1,std::allocator<Java_com_supercell_titan_PurchaseManager_updateBillingProductDetails(_JNIEnv *,_jclass *,_jstring *,_jstring *,int)::$_1>,void ()(void)>::operator()(
        __int64 a1)
{
  return (*(**(a1 + 8) + 24LL))(*(a1 + 8), *(a1 + 8), a1 + 16, *(a1 + 32));
}

//----- (00000000002E009C) ----------------------------------------------------
long double __fastcall std::__function::__func<Java_com_supercell_titan_PurchaseManager_updateBillingProductDetails(_JNIEnv *,_jclass *,_jstring *,_jstring *,int)::$_0,std::allocator<Java_com_supercell_titan_PurchaseManager_updateBillingProductDetails(_JNIEnv *,_jclass *,_jstring *,_jstring *,int)::$_0>,void ()(void)>::__clone(
        __int64 a1)
{
  __int64 v2; // x0
  long double result; // q0
  __int64 v4; // x8

  v2 = ___Znwm(0x20u);
  *v2 = off_D43898;
  result = *(a1 + 8);
  v4 = *(a1 + 24);
  *(v2 + 8) = result;
  *(v2 + 24) = v4;
  return result;
}
// D43898: using guessed type __int64 (__fastcall *off_D43898[9])();

//----- (00000000002E1AF0) ----------------------------------------------------
void __fastcall std::__function::__func<Java_com_supercell_titan_PurchaseManager_updateBillingProductDetails(_JNIEnv *,_jclass *,_jstring *,_jstring *,int)::$_0,std::allocator<Java_com_supercell_titan_PurchaseManager_updateBillingProductDetails(_JNIEnv *,_jclass *,_jstring *,_jstring *,int)::$_0>,void ()(void)>::operator()(
        __int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x8
  void *v4; // x19
  __int64 v5; // x21
  __int64 v6; // x22

  (*(**(a1 + 8) + 16LL))(*(a1 + 8), *(a1 + 16), *(a1 + 24));
  v2 = *(a1 + 24);
  if ( v2 )
  {
    v4 = (v2 - 8);
    v3 = *(v2 - 8);
    if ( v3 )
    {
      v5 = 0;
      v6 = 112 * v3;
      do
      {
        String::~String(v2 + v6 - 16);
        String::~String(v2 + v6 - 32);
        String::~String(v2 + v6 - 48);
        String::~String(v2 + v6 - 64);
        String::~String(v2 + v6 - 80);
        String::~String(v2 + v6 - 96);
        String::~String(v2 + v6 - 112);
        v5 += 112;
        v2 -= 112;
      }
      while ( v6 != v5 );
    }
    ___ZdaPv(v4);
  }
}

//----- (000000000035FFE0) ----------------------------------------------------
void __fastcall std::__function::__func<Java_com_supercell_titan_PurchaseManager_updateBillingProductDetails(_JNIEnv *,_jclass *,_jstring *,_jstring *,int)::$_1,std::allocator<Java_com_supercell_titan_PurchaseManager_updateBillingProductDetails(_JNIEnv *,_jclass *,_jstring *,_jstring *,int)::$_1>,void ()(void)>::destroy_deallocate(
        void *a1)
{
  String::~String(a1 + 16);
  ___ZdlPv(a1);
}

//----- (0000000000537104) ----------------------------------------------------
void __fastcall std::__function::__func<Java_com_supercell_titan_PurchaseManager_updateBillingProductDetails(_JNIEnv *,_jclass *,_jstring *,_jstring *,int)::$_1,std::allocator<Java_com_supercell_titan_PurchaseManager_updateBillingProductDetails(_JNIEnv *,_jclass *,_jstring *,_jstring *,int)::$_1>,void ()(void)>::~__func(
        _QWORD *a1)
{
  *a1 = off_D65638;
  String::~String((a1 + 2));
  ___ZdlPv(a1);
}
// D65638: using guessed type __int64 (__fastcall *off_D65638[9])();

//----- (000000000056C7FC) ----------------------------------------------------
void __fastcall std::__function::__func<Java_com_supercell_titan_PurchaseManager_updateBillingProductDetails(_JNIEnv *,_jclass *,_jstring *,_jstring *,int)::$_1,std::allocator<Java_com_supercell_titan_PurchaseManager_updateBillingProductDetails(_JNIEnv *,_jclass *,_jstring *,_jstring *,int)::$_1>,void ()(void)>::~__func(
        _QWORD *a1)
{
  *a1 = off_D65638;
  String::~String((a1 + 2));
}
// D65638: using guessed type __int64 (__fastcall *off_D65638[9])();

//----- (0000000000571738) ----------------------------------------------------
__int64 __fastcall std::__function::__func<Java_com_supercell_titan_PurchaseManager_updateBillingProductDetails(_JNIEnv *,_jclass *,_jstring *,_jstring *,int)::$_0,std::allocator<Java_com_supercell_titan_PurchaseManager_updateBillingProductDetails(_JNIEnv *,_jclass *,_jstring *,_jstring *,int)::$_0>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'Java_com_supercell_titan_PurchaseManager_updateBillingProductDetails(_JNIEnv *,_jclass *,_jstring *,_jstring *,int)::$_0 )
    return a1 + 8;
  else
    return 0;
}

//----- (00000000005C53E4) ----------------------------------------------------
__int64 __fastcall std::__function::__func<Java_com_supercell_titan_PurchaseManager_updateBillingProductDetails(_JNIEnv *,_jclass *,_jstring *,_jstring *,int)::$_1,std::allocator<Java_com_supercell_titan_PurchaseManager_updateBillingProductDetails(_JNIEnv *,_jclass *,_jstring *,_jstring *,int)::$_1>,void ()(void)>::__clone(
        __int64 a1)
{
  __int64 v2; // x20

  v2 = ___Znwm(0x28u);
  *v2 = off_D65638;
  *(v2 + 8) = *(a1 + 8);
  String::String(v2 + 16, a1 + 16);
  *(v2 + 32) = *(a1 + 32);
  return v2;
}
// D65638: using guessed type __int64 (__fastcall *off_D65638[9])();

//----- (000000000060816C) ----------------------------------------------------
__int64 __fastcall std::__function::__func<Java_com_supercell_titan_PurchaseManager_updateBillingProductDetails(_JNIEnv *,_jclass *,_jstring *,_jstring *,int)::$_1,std::allocator<Java_com_supercell_titan_PurchaseManager_updateBillingProductDetails(_JNIEnv *,_jclass *,_jstring *,_jstring *,int)::$_1>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'Java_com_supercell_titan_PurchaseManager_updateBillingProductDetails(_JNIEnv *,_jclass *,_jstring *,_jstring *,int)::$_1 )
    return a1 + 8;
  else
    return 0;
}

//----- (00000000006081DC) ----------------------------------------------------
_UNKNOWN **std::__function::__func<Java_com_supercell_titan_PurchaseManager_updateBillingProductDetails(_JNIEnv *,_jclass *,_jstring *,_jstring *,int)::$_1,std::allocator<Java_com_supercell_titan_PurchaseManager_updateBillingProductDetails(_JNIEnv *,_jclass *,_jstring *,_jstring *,int)::$_1>,void ()(void)>::target_type()
{
  return &ZTIZ68Java_com_supercell_titan_PurchaseManager_updateBillingProductDetailsP7_JNIEnvP7_jclassP8_jstringS4_iE3__1;
}
// D5C848: using guessed type _UNKNOWN *ZTIZ68Java_com_supercell_titan_PurchaseManager_updateBillingProductDetailsP7_JNIEnvP7_jclassP8_jstringS4_iE3__1;

//----- (0000000000608F0C) ----------------------------------------------------
void __fastcall std::__function::__func<Java_com_supercell_titan_PurchaseManager_updateBillingProductDetails(_JNIEnv *,_jclass *,_jstring *,_jstring *,int)::$_1,std::allocator<Java_com_supercell_titan_PurchaseManager_updateBillingProductDetails(_JNIEnv *,_jclass *,_jstring *,_jstring *,int)::$_1>,void ()(void)>::destroy(
        __int64 a1)
{
  String::~String(a1 + 16);
}
