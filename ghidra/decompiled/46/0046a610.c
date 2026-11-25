
void ConsoleString_PushFormatted(char *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  if (((DAT_00b41d90 != 0) && (param_1 != (char *)0x0)) && (*param_1 != '\0')) {
    Import_EnterCriticalSection();
    piVar3 = (int *)SMem3_AllocThenZeroIfFlag8(0x108,s___AUConsoleString___00836f34,0xfffffffe,8);
    if (piVar3 == (int *)0x0) {
      piVar5 = (int *)0x0;
      piVar3 = (int *)&DAT_00b41d74;
    }
    else {
      *piVar3 = 0;
      piVar3[1] = 0;
      piVar5 = piVar3;
    }
    iVar1 = *piVar3;
    if (iVar1 != 0) {
      uVar2 = piVar3[1];
      if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
        piVar4 = (int *)((int)piVar3 + (uVar2 - *(int *)(iVar1 + 4)));
      }
      else {
        piVar4 = (int *)(uVar2 & 0xfffffffe);
      }
      *piVar4 = iVar1;
      *(int *)(*piVar3 + 4) = piVar3[1];
      *piVar3 = 0;
      piVar3[1] = 0;
    }
    *piVar3 = (int)DAT_00b41d74;
    piVar3[1] = DAT_00b41d74[1];
    DAT_00b41d74[1] = (int)piVar5;
    DAT_00b41d74 = piVar3;
    SStr_PrintfExplicitVa(piVar5 + 2,0x100,param_1,&stack0x00000008);
    Import_LeaveCriticalSection_3();
  }
  return;
}

