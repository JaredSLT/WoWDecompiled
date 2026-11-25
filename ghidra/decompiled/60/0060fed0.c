
undefined4 __thiscall Unit_C_BeginInteraction(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined1 local_10 [12];
  
  iVar1 = **(int **)(param_1 + 8);
  iVar2 = (*(int **)(param_1 + 8))[1];
  if ((((*param_2 != iVar1) || (param_2[1] != iVar2)) && (iVar1 == DAT_00c4da98)) &&
     ((iVar2 == DAT_00c4da9c &&
      (piVar4 = (int *)TheTypedLookup(*param_2,param_2[1],0x2f69), piVar4 != (int *)0x0)))) {
    switch(param_3) {
    case 0:
    case 1:
    case 5:
      if ((*(uint *)(piVar4[2] + 8) >> 3 & 1) == 0) {
        return 0;
      }
      break;
    default:
      goto switchD_0060ff36_caseD_2;
    case 3:
      if (((*(uint *)(piVar4[2] + 8) >> 4 & 1) == 0) ||
         (cVar3 = Unit_C_PlayersShareFaction(piVar4), cVar3 == '\0')) {
        Player_C_FormatIndexedMessage(0x128);
        return 0;
      }
      iVar1 = *(int *)(param_1 + 0x110);
      if (*(int *)(iVar1 + 0x40) < 1) {
        Player_C_FormatIndexedMessage(0x7e);
        return 0;
      }
      if ((*(uint *)(iVar1 + 0xa0) & 0x40000) != 0) {
        Player_C_FormatIndexedMessage(0x191);
        return 0;
      }
      if (*(int *)(iVar1 + 0x228) != 0) {
        Player_C_FormatIndexedMessage(0x134);
        return 0;
      }
      break;
    case 6:
    case 9:
      if ((*(uint *)(piVar4[2] + 8) >> 7 & 1) == 0) {
        if ((*(uint *)(piVar4[2] + 8) >> 3 & 1) == 0) {
          return 0;
        }
        if (0 < *(int *)(piVar4[0x44] + 0x40)) {
          return 0;
        }
      }
    }
    if (0 < *(int *)(*(int *)(param_1 + 0x110) + 0x40)) {
      puVar6 = local_10;
      uVar5 = (**(code **)(*piVar4 + 0x14))(puVar6,0);
      cVar3 = Unit_C_StartInteractIfInRange(param_3,param_2,uVar5,puVar6);
      if (cVar3 != '\0') {
        if (param_3 == 3) {
          uVar5 = Object_C_GetNameOrUnknown(0);
          FrameScript_SignalEventArgs(0x16f,&DAT_0082e280,uVar5);
        }
        return 1;
      }
    }
  }
switchD_0060ff36_caseD_2:
  return 0;
}

