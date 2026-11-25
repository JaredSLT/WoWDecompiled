
int __fastcall luaH_mainposition(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  switch(*param_2) {
  case 1:
    return *(int *)(param_1 + 0x10) +
           ((1 << (*(byte *)(param_1 + 7) & 0x1f)) - 1U & param_2[2]) * 0x28;
  case 2:
    return *(int *)(param_1 + 0x10) +
           ((uint)param_2[2] % ((1 << (*(byte *)(param_1 + 7) & 0x1f)) - 1U | 1)) * 0x28;
  case 3:
    iVar1 = Bias8015b8_Stride28Slot(*(undefined8 *)(param_2 + 2));
    return iVar1;
  case 4:
    return *(int *)(param_1 + 0x10) +
           ((1 << (*(byte *)(param_1 + 7) & 0x1f)) - 1U & *(uint *)(param_2[2] + 8)) * 0x28;
  default:
    return *(int *)(param_1 + 0x10) +
           ((uint)param_2[2] % ((1 << (*(byte *)(param_1 + 7) & 0x1f)) - 1U | 1)) * 0x28;
  }
}

