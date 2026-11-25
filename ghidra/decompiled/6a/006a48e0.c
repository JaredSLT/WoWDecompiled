
int __thiscall Return1f4_PointInSlotAabb(int param_1,float *param_2,undefined4 param_3)

{
  float *pfVar1;
  char extraout_AL;
  undefined4 in_EAX;
  uint3 uVar2;
  uint3 extraout_var;
  int extraout_EDX;
  
  uVar2 = (uint3)((uint)in_EAX >> 8);
  if (*(char *)(param_1 + 0x1d4) != '\0') {
    Return1f4SlotByte164If1d4(param_3);
    uVar2 = extraout_var;
    if (extraout_AL != '\0') {
      pfVar1 = (float *)(*(int *)(param_1 + 0x130) + 4 + extraout_EDX * 0x20);
      if ((((*pfVar1 <= *param_2) && (pfVar1[1] <= param_2[1])) && (pfVar1[2] <= param_2[2])) &&
         (((*param_2 < pfVar1[3] != (*param_2 == pfVar1[3]) &&
           (param_2[1] < pfVar1[4] != (param_2[1] == pfVar1[4]))) &&
          (param_2[2] < pfVar1[5] != (param_2[2] == pfVar1[5]))))) {
        return 1;
      }
      return 0;
    }
  }
  return (uint)uVar2 << 8;
}

