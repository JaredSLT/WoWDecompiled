
void ChatBubbleFrame_ReleaseActive(void)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  
  piVar3 = DAT_00b6f038;
  if (((uint)DAT_00b6f038 & 1) == 0) {
    while (piVar3 != (int *)0x0) {
      piVar6 = (int *)piVar3[0xc6];
      piVar1 = piVar3 + 0xc5;
      if ((((uint)piVar6 & 1) != 0) || (piVar6 == (int *)0x0)) {
        piVar6 = (int *)0x0;
      }
      iVar4 = TheTypedLookup(piVar3[0xd2],piVar3[0xd3],0xdd);
      if (iVar4 == 0) {
        piVar3[0x34] = 0;
        (**(code **)(*piVar3 + 0x84))();
        iVar4 = *piVar1;
        if (iVar4 != 0) {
          uVar2 = piVar3[0xc6];
          if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
            piVar5 = (int *)((int)piVar1 + (uVar2 - *(int *)(iVar4 + 4)));
          }
          else {
            piVar5 = (int *)(uVar2 & 0xfffffffe);
          }
          *piVar5 = iVar4;
          *(int *)(*piVar1 + 4) = piVar3[0xc6];
          *piVar1 = 0;
          piVar3[0xc6] = 0;
        }
        *piVar1 = (int)DAT_00b6f068;
        piVar3[0xc6] = DAT_00b6f068[1];
        DAT_00b6f068[1] = (int)piVar3;
        piVar3 = piVar6;
        DAT_00b6f068 = piVar1;
      }
      else {
        Unit_C_RetireChatBubble();
        piVar3 = piVar6;
      }
    }
  }
  return;
}

