
int * __fastcall GetPlayerBuff_NthFiltered(int param_1,uint param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  iVar5 = 0;
  piVar3 = &DAT_00bc6040;
  do {
    iVar1 = *piVar3;
    if (-1 < iVar1) {
      if (iVar1 < 0x20) {
        uVar2 = param_2 & 1;
LAB_004e43db:
        if (uVar2 == 0) goto LAB_004e43ff;
      }
      else if (iVar1 < 0x30) {
        uVar2 = param_2 & 2;
        goto LAB_004e43db;
      }
      if ((((param_2 & 0x10) == 0) || ((*(byte *)((int)piVar3 + 10) & 1) != 0)) &&
         (((param_2 & 0x20) == 0 || ((*(byte *)((int)piVar3 + 10) & 1) == 0)))) {
        if (iVar4 == param_1) {
          *param_3 = iVar5;
          return piVar3;
        }
        iVar4 = iVar4 + 1;
      }
    }
LAB_004e43ff:
    piVar3 = piVar3 + 4;
    iVar5 = iVar5 + 1;
    if (0xbc633f < (int)piVar3) {
      return (int *)0x0;
    }
  } while( true );
}

