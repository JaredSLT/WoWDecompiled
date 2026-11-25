
bool __fastcall
Collide_ThreePointsShareOutcode(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint local_10;
  uint local_c;
  uint local_8;
  
  Collide_PointSixPlaneBits(param_2,&local_10);
  Collide_PointSixPlaneBits(param_3,&local_c);
  Collide_PointSixPlaneBits(param_4,&local_8);
  return (local_8 & local_c & local_10) != 0;
}

