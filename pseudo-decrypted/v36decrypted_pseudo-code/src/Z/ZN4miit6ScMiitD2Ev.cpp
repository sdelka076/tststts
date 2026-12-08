//
// Group: ZN4miit6ScMiitD2Ev
// Total functions: 1
//

//----- (0000000000A72140) ----------------------------------------------------
// Alternative name is '_ZN4miit6ScMiitD1Ev'
void __fastcall __ZN4miit6ScMiitD2Ev(miit::ScMiit *this)
{
  miit::ScIIdentifierListener *mListener; // x0

  mListener = this->mListener;
  if ( mListener )
    (*(mListener->_vptr$JavaClass + 2))(mListener);
  this->mListener = 0;
}
