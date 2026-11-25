
undefined4 RayPoly_HitTAndPoint_Stride3(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  cVar1 = RayPlane_T_DAT_00811658(&local_8,&local_14,param_3);
  if (cVar1 != '\0') {
    uVar2 = Vec3_LargestAbsAxis();
    cVar1 = PointInPoly_Stride3_DAT_00cf5c80(3,uVar2);
    if (cVar1 != '\0') {
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = local_8;
      }
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = local_14;
        param_2[1] = local_10;
        param_2[2] = local_c;
      }
      return 1;
    }
  }
  return 0;
}

