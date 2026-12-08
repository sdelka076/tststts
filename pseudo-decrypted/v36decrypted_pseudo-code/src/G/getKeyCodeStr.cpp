//
// Group: getKeyCodeStr
// Total functions: 1
//

//----- (000000000097C428) ----------------------------------------------------
void __usercall getKeyCodeStr(char a1@<W0>, _QWORD *a2@<X8>)
{
  if ( (a1 - 112) > 8u )
    String::format(a2, "%c");
  else
    String::format(a2, "F%d");
}
