//
// Group: ZN6yoozoo3com9supercell5titan6yoozoo21PurchaseManagerYoozoo19handlePaymentResult
// Total functions: 2
//

//----- (0000000000180180) ----------------------------------------------------
// attributes: thunk
void __fastcall ___ZN6yoozoo3com9supercell5titan6yoozoo21PurchaseManagerYoozoo19handlePaymentResultEbRK6String(
        bool p0,
        const String *p1)
{
  __ZN6yoozoo3com9supercell5titan6yoozoo21PurchaseManagerYoozoo19handlePaymentResultEbRK6String(p0, p1);
}

//----- (0000000000A7837C) ----------------------------------------------------
void __fastcall __ZN6yoozoo3com9supercell5titan6yoozoo21PurchaseManagerYoozoo19handlePaymentResultEbRK6String(
        bool p0,
        const String *p1)
{
  unsigned __int8 v3; // w8
  int v4; // w0
  const String *v5; // [xsp+0h] [xbp-30h]
  _BYTE v6[16]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v7; // [xsp+18h] [xbp-18h]
  String v8; // 0:x2.16

  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = atomic_load(&`guard variable for'yoozoo::com::supercell::titan::yoozoo::PurchaseManagerYoozoo::handlePaymentResult(bool,String const&)::method);
  if ( (v3 & 1) == 0 )
  {
    v5 = p1;
    v4 = ____cxa_guard_acquire(&`guard variable for'yoozoo::com::supercell::titan::yoozoo::PurchaseManagerYoozoo::handlePaymentResult(bool,String const&)::method);
    p1 = v5;
    if ( v4 )
    {
      yoozoo::com::supercell::titan::yoozoo::PurchaseManagerYoozoo::handlePaymentResult(bool,String const&)::method.fieldName = "handlePaymentResult";
      unk_1211C10 = 0;
      ____cxa_guard_release(&`guard variable for'yoozoo::com::supercell::titan::yoozoo::PurchaseManagerYoozoo::handlePaymentResult(bool,String const&)::method);
      p1 = v5;
    }
  }
  String::String(v6, p1);
  *&v8.m_length = v6;
  ___ZN8safe_jni15static_functionIN6yoozoo3com9supercell5titan6yoozoo21PurchaseManagerYoozooEvEclIJb6StringEEEvDpT_(
    &yoozoo::com::supercell::titan::yoozoo::PurchaseManagerYoozoo::handlePaymentResult(bool,String const&)::method,
    p0,
    v8);
  String::~String(v6);
}
// A783C4: variable 'v8' is possibly undefined
// 1211C18: using guessed type __guard `guard variable for'yoozoo::com::supercell::titan::yoozoo::PurchaseManagerYoozoo::handlePaymentResult(bool,String const&)::method;
