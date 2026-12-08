//
// Group: appRateDialog
// Total functions: 1
//

//----- (000000000045D314) ----------------------------------------------------
void __fastcall appRateDialog(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v12; // [xsp+8h] [xbp-98h]
  _BYTE v13[16]; // [xsp+10h] [xbp-90h] BYREF
  _BYTE v14[16]; // [xsp+20h] [xbp-80h] BYREF
  _BYTE v15[16]; // [xsp+30h] [xbp-70h] BYREF
  _BYTE v16[16]; // [xsp+40h] [xbp-60h] BYREF
  _BYTE v17[16]; // [xsp+50h] [xbp-50h] BYREF

  if ( (LogicDefines::isChineseBuild() & 1) == 0 )
  {
    v12 = a1;
    String::String(v13, a2);
    String::String(v14, a3);
    String::String(v15, a4);
    String::String(v16, a5);
    String::String(v17, a6);
    qword_11F8060 = v12;
    nativeDialogInternal(&appRateDialogListener, v13, v14, v15, v16, v17);
    String::~String(v17);
    String::~String(v16);
    String::~String(v15);
    String::~String(v14);
    String::~String(v13);
  }
}
// 11F8058: using guessed type __int64 appRateDialogListener;
// 11F8060: using guessed type __int64 qword_11F8060;
