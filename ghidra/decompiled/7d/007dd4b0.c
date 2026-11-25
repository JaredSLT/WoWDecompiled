
void __fastcall AppendPointMaybeShift16IncCount(int param_1,int param_2,int param_3,char param_4)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_1 + 0x14);
  if (*(char *)(param_1 + 0x51) != '\0') {
    sVar2 = *(short *)(iVar3 + 2);
    iVar4 = *(int *)(iVar3 + 8);
    piVar1 = (int *)(*(int *)(iVar3 + 4) + sVar2 * 8);
    if (*(char *)(param_1 + 0x53) != '\0') {
      param_2 = param_2 >> 0x10;
      param_3 = param_3 >> 0x10;
    }
    *piVar1 = param_2;
    piVar1[1] = param_3;
    *(char *)(iVar4 + sVar2) = (param_4 == '\0') + '\x01';
    *(int *)(param_1 + 0x18) = *piVar1;
    *(int *)(param_1 + 0x1c) = piVar1[1];
  }
  *(short *)(iVar3 + 2) = *(short *)(iVar3 + 2) + 1;
  return;
}

