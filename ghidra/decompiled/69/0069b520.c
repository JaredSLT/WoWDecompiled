
undefined4 __fastcall
CMapObj_FirstRayHitReturn1(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_c = param_2;
  if (((DAT_00ca7da4 & 1) != 0) || (uVar2 = DAT_00ca7da4, DAT_00ca7da4 == 0)) {
    uVar2 = 0;
  }
  while (((uVar2 & 1) == 0 && (uVar2 != 0))) {
    TransformOfAPoint(uVar2 + 0xd4);
    cVar1 = CMapObj_PointInSlotThen9f10(0x2000,&local_24,local_c,param_3,param_4);
    if (cVar1 != '\0') {
      local_18 = local_24;
      local_14 = local_20;
      local_10 = *param_3;
      Vec3_TransformMat4Copy(uVar2 + 0x94);
      *param_3 = local_10;
      return 1;
    }
    uVar2 = *(uint *)(DAT_00ca7d9c + 4 + uVar2);
    if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
      uVar2 = 0;
    }
  }
  return 0;
}

