//
// Group: preloadAnimation
// Total functions: 1
//

//----- (00000000002895C8) ----------------------------------------------------
void __fastcall preloadAnimation(_QWORD *a1, __int64 a2, __int64 a3)
{
  _QWORD *AnimationByName; // x0
  _DWORD *FileName; // x0
  _DWORD *v6; // x20
  _DWORD v7[4]; // [xsp+8h] [xbp-58h] BYREF
  _QWORD v8[2]; // [xsp+18h] [xbp-48h] BYREF
  _QWORD v9[3]; // [xsp+28h] [xbp-38h] BYREF

  v9[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  AnimationByName = LogicDataTables::getAnimationByName(a2, a3);
  if ( AnimationByName )
  {
    FileName = LogicAnimationData::getFileName(AnimationByName);
    if ( *FileName )
    {
      v6 = FileName;
      String::String(v7, "sc3d/");
      if ( String::endsWith(v7, "/") || String::startsWith(v6, "/") )
      {
        operator+(v7, v6, v8);
      }
      else if ( v7[0] )
      {
        operator+(v7, "/", v9);
        operator+(v9, v6, v8);
        String::~String(v9);
      }
      else
      {
        String::String(v8, v6);
      }
      ResourceListener::addFile(a1, v8, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
      String::~String(v8);
      String::~String(v7);
    }
  }
}
