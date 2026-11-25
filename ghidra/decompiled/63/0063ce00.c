
/* re-data.md: introduced as the function */

void __fastcall ConsoleClient_ExecLine(char *param_1,int param_2)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  char *local_8;
  
  if ((((DAT_0086547c != 1) && (DAT_0086547c != 0)) && (DAT_0086547c != 2)) ||
     (iVar3 = Console_ConfirmFileOverwrite(), iVar3 != 0)) {
    cVar2 = *param_1;
    while (cVar2 == ' ') {
      pcVar1 = param_1 + 1;
      param_1 = param_1 + 1;
      cVar2 = *pcVar1;
    }
    if ((param_2 != 0) &&
       ((iVar3 = ConsoleClient_HistorySlot(), iVar3 == 0 ||
        (iVar3 = SStr_CmpN(param_1,iVar3,0x7fffffff), iVar3 != 0)))) {
      ConsoleClient_PushHistoryRing();
    }
    puVar4 = (uint *)CONSOLECOMMAND_LookupTokenC4ee08(&local_8);
    if (puVar4 == (uint *)0x0) {
      if (DAT_00c518a4 == (code *)0x0) {
        if (DAT_00c4f86c != 0xffffffff) {
          uVar5 = SStr_JenkinsHashNorm(&DAT_00865114);
          puVar4 = *(uint **)(DAT_00c4f864 + 8 + (DAT_00c4f86c & uVar5) * 0xc);
          if ((((uint)puVar4 & 1) != 0) || (puVar4 == (uint *)0x0)) {
            puVar4 = (uint *)0x0;
          }
          for (; (((uint)puVar4 & 1) == 0 && (puVar4 != (uint *)0x0));
              puVar4 = *(uint **)((int)puVar4 +
                                 *(int *)(DAT_00c4f864 + (DAT_00c4f86c & uVar5) * 0xc) + 4)) {
            if ((*puVar4 == uVar5) &&
               ((local_8 = param_1, (undefined *)puVar4[5] == &DAT_00865114 ||
                (iVar3 = SStr_CmpNI((undefined *)puVar4[5],&DAT_00865114,0x7fffffff), iVar3 == 0))
               )) goto LAB_0063ce8c;
          }
        }
        ConsoleClient_WriteLine();
        return;
      }
      iVar3 = (*DAT_00c518a4)();
      if (iVar3 != 0) {
        return;
      }
    }
LAB_0063ce8c:
    AssertCodePtrInText();
    (*(code *)puVar4[6])();
  }
  return;
}

