//
// Group: std__function__funcAndroidMaininputTextChangedStringconst_10stdallocatorAndroidM
// Total functions: 9
//

//----- (00000000002C5E90) ----------------------------------------------------
void __fastcall std::__function::__func<AndroidMain::inputTextChanged(String const&)::$_10,std::allocator<AndroidMain::inputTextChanged(String const&)::$_10>,void ()(void)>::destroy(
        __int64 a1)
{
  String::~String(a1 + 8);
}

//----- (00000000003A62AC) ----------------------------------------------------
_UNKNOWN **std::__function::__func<AndroidMain::inputTextChanged(String const&)::$_10,std::allocator<AndroidMain::inputTextChanged(String const&)::$_10>,void ()(void)>::target_type()
{
  return &ZTIZN11AndroidMain16inputTextChangedERK6StringE4__10;
}
// D75640: using guessed type _UNKNOWN *ZTIZN11AndroidMain16inputTextChangedERK6StringE4__10;

//----- (00000000004398DC) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<AndroidMain::inputTextChanged(String const&)::$_10,std::allocator<AndroidMain::inputTextChanged(String const&)::$_10>,void ()(void)>::__clone(
        __int64 a1)
{
  _QWORD *v2; // x20

  v2 = ___Znwm(0x18u);
  *v2 = off_D73AE8;
  String::String((v2 + 1), a1 + 8);
  return v2;
}
// D73AE8: using guessed type __int64 (__fastcall *off_D73AE8[9])();

//----- (0000000000496BBC) ----------------------------------------------------
void __fastcall std::__function::__func<AndroidMain::inputTextChanged(String const&)::$_10,std::allocator<AndroidMain::inputTextChanged(String const&)::$_10>,void ()(void)>::~__func(
        _QWORD *a1)
{
  *a1 = off_D73AE8;
  String::~String((a1 + 1));
}
// D73AE8: using guessed type __int64 (__fastcall *off_D73AE8[9])();

//----- (000000000051AFF0) ----------------------------------------------------
__int64 __fastcall std::__function::__func<AndroidMain::inputTextChanged(String const&)::$_10,std::allocator<AndroidMain::inputTextChanged(String const&)::$_10>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'AndroidMain::inputTextChanged(String const&)::$_10 )
    return a1 + 8;
  else
    return 0;
}

//----- (00000000008A6D6C) ----------------------------------------------------
__int64 __fastcall std::__function::__func<AndroidMain::inputTextChanged(String const&)::$_10,std::allocator<AndroidMain::inputTextChanged(String const&)::$_10>,void ()(void)>::operator()(
        __int64 result)
{
  if ( TextInput::sm_activeTextInput )
    return TextInputVirtualKeyboard::textUpdated(*(TextInput::sm_activeTextInput + 8), result + 8);
  return result;
}
// 11EEDD8: using guessed type __int64 TextInput::sm_activeTextInput;

//----- (00000000008A6E3C) ----------------------------------------------------
void __fastcall std::__function::__func<AndroidMain::inputTextChanged(String const&)::$_10,std::allocator<AndroidMain::inputTextChanged(String const&)::$_10>,void ()(void)>::~__func(
        _QWORD *a1)
{
  *a1 = off_D73AE8;
  String::~String((a1 + 1));
  ___ZdlPv(a1);
}
// D73AE8: using guessed type __int64 (__fastcall *off_D73AE8[9])();

//----- (00000000008EBC70) ----------------------------------------------------
void __fastcall std::__function::__func<AndroidMain::inputTextChanged(String const&)::$_10,std::allocator<AndroidMain::inputTextChanged(String const&)::$_10>,void ()(void)>::destroy_deallocate(
        void *a1)
{
  String::~String(a1 + 8);
  ___ZdlPv(a1);
}

//----- (0000000000959F7C) ----------------------------------------------------
char *__fastcall std::__function::__func<AndroidMain::inputTextChanged(String const&)::$_10,std::allocator<AndroidMain::inputTextChanged(String const&)::$_10>,void ()(void)>::__clone(
        __int64 a1,
        _QWORD *a2)
{
  *a2 = off_D73AE8;
  return String::String((a2 + 1), a1 + 8);
}
// D73AE8: using guessed type __int64 (__fastcall *off_D73AE8[9])();
