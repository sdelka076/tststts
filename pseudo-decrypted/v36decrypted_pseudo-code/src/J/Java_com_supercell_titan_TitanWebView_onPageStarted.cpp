//
// Group: Java_com_supercell_titan_TitanWebView_onPageStarted
// Total functions: 1
//

//----- (00000000008A81AC) ----------------------------------------------------
void __fastcall _Java_com_supercell_titan_TitanWebView_onPageStarted(__int64 a1, _jobject *a2)
{
  __int64 ObjPtr; // x19
  __int64 (__fastcall **v3)(safe_jni::JavaClass *__hidden); // [xsp+0h] [xbp-20h] BYREF
  jobject jref; // [xsp+8h] [xbp-18h]

  if ( a2 )
  {
    titan::com::supercell::titan::TitanWebView::TitanWebView(&v3, a2);
    ObjPtr = titan::com::supercell::titan::TitanWebView::getObjPtr(&v3);
    v3 = &off_D77958;
    if ( jref )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
    if ( ObjPtr )
      *(ObjPtr + 16) = 1;
  }
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
