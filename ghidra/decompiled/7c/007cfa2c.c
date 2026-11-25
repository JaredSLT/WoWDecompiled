
uint __fastcall switchD_007cf87b::switchdataD_007cfa2c(uint *param_1,char *param_2)

{
  uint uVar1;
  int in_EAX;
  int iVar2;
  byte *pbVar3;
  int *unaff_EBX;
  
  *(byte *)param_1 = (char)*param_1 + (byte)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 + in_EAX;
  *param_1 = *param_1 | (uint)param_1;
  iVar2 = CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + *param_2) + *unaff_EBX;
  pbVar3 = (byte *)CONCAT31((int3)((uint)iVar2 >> 8),(char)iVar2 + '\n');
  *pbVar3 = *pbVar3 | (byte)param_1;
  uVar1 = *param_1;
  while( true ) {
    if (uVar1 == 0) {
      return 0;
    }
    if (*(char **)(uVar1 + 8) == param_2) break;
    uVar1 = *(uint *)(uVar1 + 4);
  }
  return uVar1;
}

