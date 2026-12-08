//
// Group: Databind
// Total functions: 1
//

//----- (00000000006D6668) ----------------------------------------------------
__int64 Databind::getInstance()
{
  __int64 v0; // x19
  __int64 v1; // x0

  v0 = `anonymous namespace'::s_pInstance;
  if ( !`anonymous namespace'::s_pInstance )
  {
    v1 = ___Znwm(0xB0u);
    *v1 = off_D51800;
    *(v1 + 16) = 0;
    *(v1 + 8) = v1 + 16;
    *(v1 + 24) = 0;
    *(v1 + 88) = 0;
    *(v1 + 80) = v1 + 88;
    *(v1 + 96) = 0;
    *(v1 + 104) = 0;
    *(v1 + 32) = 0u;
    *(v1 + 48) = 0u;
    *(v1 + 64) = 0u;
    *(v1 + 112) = 0;
    *(v1 + 120) = 0;
    *(v1 + 144) = 0;
    *(v1 + 152) = 0;
    *(v1 + 136) = 0;
    v0 = v1;
    *(v1 + 160) = 0;
    *(v1 + 168) = 0;
    *(v1 + 128) = v1 + 136;
    Databind::Databind::addLogListener(v1, `anonymous namespace'::consoleLogger);
    `anonymous namespace'::s_pInstance = v0;
  }
  return v0;
}
// D51800: using guessed type __int64 (__fastcall *off_D51800[2])(Databind::Databind *__hidden this, const DatabindObject *);
// 11F2BC0: using guessed type __int64 `anonymous namespace'::s_pInstance;
