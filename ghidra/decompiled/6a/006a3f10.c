
undefined4
CMapObj_SegQueryConst86(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = Collide_RecordIfEnabled(param_4,0);
  if (iVar1 == 0) {
    return 0;
  }
  local_1c = *param_1;
  local_18 = param_1[1];
  local_14 = param_1[2];
  local_10 = *param_2;
  local_c = param_2[1];
  local_8 = param_2[2];
  uVar2 = Wmo_RayQueryCountOnly(&local_1c,param_3,0,0x86);
  return uVar2;
}

