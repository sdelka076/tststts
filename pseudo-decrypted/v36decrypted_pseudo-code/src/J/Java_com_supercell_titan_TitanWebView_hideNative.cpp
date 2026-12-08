//
// Group: Java_com_supercell_titan_TitanWebView_hideNative
// Total functions: 1
//

//----- (00000000005D68D4) ----------------------------------------------------
void __fastcall _Java_com_supercell_titan_TitanWebView_hideNative(__int64 a1, _jobject *a2)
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
      if ( *(ObjPtr + 17) )
      {
        v3 = *(ObjPtr + 8);
        *(ObjPtr + 36) = 0;
        titan::com::supercell::titan::TitanWebView::hide(v3);
        *(ObjPtr + 17) = 0;
      }
    }
  }
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
