
void __thiscall RemoveFriend_MatchName_Send006a(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  uVar2 = 0;
  piVar3 = (int *)(param_1 + 4);
  do {
    if (*piVar3 != 0) {
      iVar1 = SStr_CmpNI(*piVar3,param_2,0x7fffffff);
      if (iVar1 == 0) {
        Send_Opcode006a_TwoU32(*(undefined4 *)(uVar2 * 0x20 + 8 + param_1),
                     *(undefined4 *)(uVar2 * 0x20 + 0xc + param_1));
        return;
      }
    }
    uVar2 = uVar2 + 1;
    piVar3 = piVar3 + 8;
  } while (uVar2 < 0x32);
  Player_C_FormatIndexedMessage(0x108);
  return;
}

