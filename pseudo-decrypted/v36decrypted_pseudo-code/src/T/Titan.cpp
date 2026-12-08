//
// Group: Titan
// Total functions: 1
//

//----- (000000000075D974) ----------------------------------------------------
__int64 Titan::installEvent()
{
  _BYTE v1[16]; // [xsp+0h] [xbp-10h] BYREF

  if ( Application::existsKeyValue(&INSTALL_EVENT_KEY) )
    return 0;
  String::String(v1, "true");
  Application::storeKeyValue(&INSTALL_EVENT_KEY, v1);
  String::~String(v1);
  return 1;
}
