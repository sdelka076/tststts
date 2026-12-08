//
// Group: ZN6yoozoo3com9supercell5titan6yoozoo21PurchaseManagerYoozoo22handlePayOrderIdRes
// Total functions: 2
//

//----- (0000000000181570) ----------------------------------------------------
// attributes: thunk
void __fastcall ___ZN6yoozoo3com9supercell5titan6yoozoo21PurchaseManagerYoozoo22handlePayOrderIdResultERK6String(
        const String *p0)
{
  __ZN6yoozoo3com9supercell5titan6yoozoo21PurchaseManagerYoozoo22handlePayOrderIdResultERK6String(p0);
}

//----- (0000000000A78104) ----------------------------------------------------
void __fastcall __ZN6yoozoo3com9supercell5titan6yoozoo21PurchaseManagerYoozoo22handlePayOrderIdResultERK6String(
        const String *p0)
{
  const String *v1; // x1
  unsigned __int8 v2; // w8
  int v3; // w0
  _BYTE v5[16]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v6; // [xsp+18h] [xbp-18h]
  String v7; // 0:x1.16

  v1 = p0;
  v6 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = atomic_load(&`guard variable for'yoozoo::com::supercell::titan::yoozoo::PurchaseManagerYoozoo::handlePayOrderIdResult(String const&)::method);
  if ( (v2 & 1) == 0 )
  {
    v3 = ____cxa_guard_acquire(&`guard variable for'yoozoo::com::supercell::titan::yoozoo::PurchaseManagerYoozoo::handlePayOrderIdResult(String const&)::method);
    v1 = p0;
    if ( v3 )
    {
      yoozoo::com::supercell::titan::yoozoo::PurchaseManagerYoozoo::handlePayOrderIdResult(String const&)::method.fieldName = "handlePayOrderIdResult";
      unk_1211BF8 = 0;
      ____cxa_guard_release(&`guard variable for'yoozoo::com::supercell::titan::yoozoo::PurchaseManagerYoozoo::handlePayOrderIdResult(String const&)::method);
      v1 = p0;
    }
  }
  String::String(v5, v1);
  *&v7.m_length = v5;
  ___ZN8safe_jni15static_functionIN6yoozoo3com9supercell5titan6yoozoo21PurchaseManagerYoozooEvEclIJ6StringEEEvDpT_(
    &yoozoo::com::supercell::titan::yoozoo::PurchaseManagerYoozoo::handlePayOrderIdResult(String const&)::method,
    v7);
  String::~String(v5);
}
// A78148: variable 'v7' is possibly undefined
// 1211C00: using guessed type __guard `guard variable for'yoozoo::com::supercell::titan::yoozoo::PurchaseManagerYoozoo::handlePayOrderIdResult(String const&)::method;
