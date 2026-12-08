//
// Group: GeometryInstance
// Total functions: 2
//

//----- (0000000000A2D378) ----------------------------------------------------
void __fastcall GeometryInstance::~GeometryInstance(_QWORD *a1)
{
  __int64 v1; // x21
  __int64 v3; // x8
  __int64 v4; // x22

  v1 = a1[3];
  *a1 = off_D7A9D8;
  if ( v1 )
  {
    v3 = *(v1 - 8);
    if ( v3 )
    {
      v4 = 32 * v3;
      do
      {
        String::~String(v1 + v4 - 16);
        String::~String(v1 + v4 - 32);
        v4 -= 32;
      }
      while ( v4 );
    }
    ___ZdaPv((v1 - 8));
  }
  ___ZdlPv(a1);
}
// D7A9D8: using guessed type void (__fastcall *off_D7A9D8[2])(GeometryInstance *__hidden this);

//----- (0000000000A6D7E4) ----------------------------------------------------
void __fastcall GeometryInstance::~GeometryInstance(_QWORD *a1)
{
  _QWORD *v1; // x19
  __int64 v2; // x21
  __int64 v3; // x8
  __int64 v4; // x22

  *a1 = off_D7A9D8;
  v1 = a1 + 3;
  v2 = a1[3];
  if ( v2 )
  {
    v3 = *(v2 - 8);
    if ( v3 )
    {
      v4 = 32 * v3;
      do
      {
        String::~String(v2 + v4 - 16);
        String::~String(v2 + v4 - 32);
        v4 -= 32;
      }
      while ( v4 );
    }
    ___ZdaPv((v2 - 8));
  }
  *v1 = 0;
  v1[1] = 0;
}
// D7A9D8: using guessed type void (__fastcall *off_D7A9D8[2])(GeometryInstance *__hidden this);
