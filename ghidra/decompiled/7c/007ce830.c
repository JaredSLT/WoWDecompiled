
int __thiscall Size_RequestMetricsOrAlign(int param_1,undefined4 param_2,int param_3,uint *param_4)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = 0;
  if (param_1 == 0) {
    return 0x23;
  }
  if (param_4 == (uint *)0x0) {
    return 6;
  }
  iVar1 = *(int *)(param_1 + 0x60);
  *param_4 = 0;
  param_4[1] = 0;
  pcVar2 = *(code **)(*(int *)(iVar1 + 0x14) + 0x58);
  if (pcVar2 != (code *)0x0) {
    iVar4 = (*pcVar2)(param_2,param_4);
    if ((iVar4 == 0) && (param_3 != 2)) {
      uVar3 = Fixed16_MulFix();
      *param_4 = uVar3;
      uVar3 = Fixed16_MulFix();
      param_4[1] = uVar3;
      if (param_3 != 1) {
        *param_4 = *param_4 + 0x20 & 0xffffffc0;
        param_4[1] = param_4[1] + 0x20 & 0xffffffc0;
      }
    }
  }
  return iVar4;
}

