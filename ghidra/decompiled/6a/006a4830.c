
int __thiscall MapObj_SlotAabbOverlapIf164(int param_1,float *param_2,int param_3,int param_4)

{
  float *pfVar1;
  char extraout_AL;
  uint3 uVar2;
  uint3 extraout_var;
  int extraout_EDX;
  
  if (param_4 != 0) {
    uVar2 = (uint3)((uint)param_4 >> 8);
    if (*(char *)(param_1 + 0x1d4) != '\0') {
      Return1f4SlotByte164If1d4(param_3);
      param_3 = extraout_EDX;
      uVar2 = extraout_var;
      if (extraout_AL != '\0') goto LAB_006a485b;
    }
    return (uint)uVar2 << 8;
  }
LAB_006a485b:
  pfVar1 = (float *)(*(int *)(param_1 + 0x130) + 4 + param_3 * 0x20);
  if ((((*param_2 < pfVar1[3] != (*param_2 == pfVar1[3])) &&
       (param_2[1] < pfVar1[4] != (param_2[1] == pfVar1[4]))) &&
      (param_2[2] < pfVar1[5] != (param_2[2] == pfVar1[5]))) &&
     (((*pfVar1 <= param_2[3] && (pfVar1[1] <= param_2[4])) && (pfVar1[2] <= param_2[5])))) {
    return 1;
  }
  return 0;
}

