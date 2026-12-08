//
// Group: Java_com_supercell_titan_TitanWebView_onReceivedError
// Total functions: 1
//

//----- (00000000001CD6A8) ----------------------------------------------------
void __fastcall _Java_com_supercell_titan_TitanWebView_onReceivedError(__int64 a1, _jobject *a2, __int64 a3)
{
  __int64 ObjPtr; // x21
  __int64 v6; // x22
  _BYTE v7[16]; // [xsp+0h] [xbp-40h] BYREF
  __int64 (__fastcall **v8)(safe_jni::JavaClass *__hidden); // [xsp+10h] [xbp-30h] BYREF
  jobject jref; // [xsp+18h] [xbp-28h]

  if ( a2 )
  {
    titan::com::supercell::titan::TitanWebView::TitanWebView(&v8, a2);
    ObjPtr = titan::com::supercell::titan::TitanWebView::getObjPtr(&v8);
    v8 = &off_D77958;
    if ( jref )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
    if ( ObjPtr )
    {
      v6 = *ObjPtr;
      *(ObjPtr + 16) = 0;
      if ( v6 )
      {
        String::String(v7, a1, a3);
        (*(*v6 + 48LL))(v6, v7);
        String::~String(v7);
      }
    }
  }
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
