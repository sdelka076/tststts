//
// Group: Java_com_supercell_titan_TitanWebView_onSwipeRight
// Total functions: 1
//

//----- (0000000000400944) ----------------------------------------------------
void __fastcall _Java_com_supercell_titan_TitanWebView_onSwipeRight(__int64 a1, _jobject *a2)
{
  __int64 ObjPtr; // x19
  __int64 v3; // x0
  __int64 (__fastcall **v4)(safe_jni::JavaClass *__hidden); // [xsp+0h] [xbp-20h] BYREF
  jobject jref; // [xsp+8h] [xbp-18h]

  if ( a2 )
  {
    titan::com::supercell::titan::TitanWebView::TitanWebView(&v4, a2);
    ObjPtr = titan::com::supercell::titan::TitanWebView::getObjPtr(&v4);
    v4 = &off_D77958;
    if ( jref )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
    if ( ObjPtr )
    {
      v3 = *ObjPtr;
      *(ObjPtr + 16) = 0;
      if ( v3 )
        (*(*v3 + 24LL))(v3);
    }
  }
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
