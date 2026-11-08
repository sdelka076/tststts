//
// Group: BandNotification
// Total functions: 4
//

//----- (000000000039F574) ----------------------------------------------------
void __fastcall BandNotification::destruct(__int64 a1)
{
  __int64 v2; // x0
  void *v3; // x20

  BaseNotification::destruct(a1);
  v2 = *(a1 + 48);
  if ( v2 )
  {
    PlayerDisplayData::destruct(v2);
    v3 = *(a1 + 48);
    if ( v3 )
    {
      String::~String(*(a1 + 48));
      ___ZdlPv(v3);
    }
    *(a1 + 48) = 0;
  }
  *(a1 + 48) = 0;
}

//----- (000000000043E904) ----------------------------------------------------
__int64 __fastcall BandNotification::decode(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 result; // x0

  BaseNotification::decode(a1, a2);
  v4 = ___Znwm(0x20u);
  result = PlayerDisplayData::PlayerDisplayData(v4, a2);
  *(a1 + 48) = v4;
  return result;
}

//----- (00000000008BB3D0) ----------------------------------------------------
__int64 __fastcall BandNotification::encode(__int64 a1, __int64 a2)
{
  BaseNotification::encode(a1, a2);
  return PlayerDisplayData::encode(*(a1 + 48), a2);
}

//----- (00000000009ACA40) ----------------------------------------------------
__int64 BandNotification::getNotificationType()
{
  return 82;
}
