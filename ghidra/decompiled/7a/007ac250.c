
void __fastcall SoundFileRecord_MaskVec3OrError57(int param_1,uint param_2,undefined4 *param_3,byte param_4)

{
  int *piVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  SoundFileRecord_CopyType3Vec3(&local_10);
  local_14 = local_8;
  if ((param_4 & 4) == 0) {
    local_14 = param_3[2];
  }
  local_18 = local_c;
  if ((param_4 & 2) == 0) {
    local_18 = param_3[1];
  }
  local_1c = local_10;
  if ((param_4 & 1) == 0) {
    local_1c = *param_3;
  }
  if ((((param_1 != 0) && (param_2 < *(uint *)(param_1 + 0xc))) &&
      (piVar1 = *(int **)(*(int *)(param_1 + 0x10) + param_2 * 4), piVar1 != (int *)0x0)) &&
     (((char)piVar1[3] == '\x03' && ((*(byte *)((int)piVar1 + 0xd) & 2) == 0)))) {
    piVar1[4] = 0;
    piVar1[5] = 0;
    piVar1[6] = 0;
    (**(code **)(*piVar1 + 0xc))(&local_1c);
    return;
  }
  SErr_SetCachedError(0x57);
  return;
}

