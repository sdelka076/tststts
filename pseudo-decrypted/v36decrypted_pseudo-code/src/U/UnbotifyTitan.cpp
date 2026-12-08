//
// Group: UnbotifyTitan
// Total functions: 4
//

//----- (0000000000250FE4) ----------------------------------------------------
void __fastcall UnbotifyTitan::setKeyValue(char *a1, char *a2)
{
  _BYTE v3[16]; // [xsp+0h] [xbp-30h] BYREF
  _BYTE v4[16]; // [xsp+10h] [xbp-20h] BYREF

  String::String(v4, a1);
  String::String(v3, a2);
  titan::com::supercell::titan::UnbotifyManager::setKeyValue(v4, v3);
  String::~String(v3);
  String::~String(v4);
}

//----- (00000000002A35A0) ----------------------------------------------------
void __fastcall UnbotifyTitan::setAppToken(char *a1)
{
  _BYTE v1[16]; // [xsp+0h] [xbp-10h] BYREF

  String::String(v1, a1);
  titan::com::supercell::titan::UnbotifyManager::setAppToken(v1);
  String::~String(v1);
}

//----- (00000000008C7B40) ----------------------------------------------------
void __fastcall UnbotifyTitan::startContext(char *a1)
{
  _BYTE v1[16]; // [xsp+0h] [xbp-10h] BYREF

  String::String(v1, a1);
  titan::com::supercell::titan::UnbotifyManager::startContext(v1);
  String::~String(v1);
}

//----- (00000000008E2158) ----------------------------------------------------
void __fastcall UnbotifyTitan::enable(char a1, unsigned int a2, char a3)
{
  titan::com::supercell::titan::UnbotifyManager::enable(a1 & 1, a2, a3 & 1);
}
