
void __thiscall Send_Opcode006a_IfIndexSlotPair(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 < 0x32) {
    iVar1 = *(int *)(param_2 * 0x20 + 8 + param_1);
    iVar2 = *(int *)(param_2 * 0x20 + 0xc + param_1);
    if (iVar1 != 0 || iVar2 != 0) {
      Send_Opcode006a_TwoU32(iVar1,iVar2);
    }
  }
  return;
}

