
undefined4
SCmd_RegisterDef(uint param_1,int param_2,undefined1 *param_3,int param_4,int param_5,int param_6,
            int param_7,int param_8)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  
  piVar5 = (int *)0x0;
  if (param_3 == (undefined1 *)0x0) {
    param_3 = &DAT_00882748;
  }
  iVar1 = SStr_Len(param_3);
  if ((iVar1 < 0x10) && ((param_5 == 0 || (param_4 != 0)))) {
    uVar4 = param_1 & 0x3000000;
    if (((uVar4 != 0x2000000) || (DAT_00c53f3c == 0)) &&
       (((uVar4 != 0 || (0 < iVar1)) &&
        (((param_1 & 0x30000) != 0 || ((param_4 == 0 || (param_5 == 4)))))))) {
      if (uVar4 == 0) {
        piVar2 = (int *)SMem3_AllocThenZeroIfFlag8(0x40,s___AUCMDDEF___008664c8,0xfffffffe,8);
        if (piVar2 == (int *)0x0) {
          piVar2 = (int *)&DAT_00c53f34;
        }
        else {
          *piVar2 = 0;
          piVar2[1] = 0;
          piVar5 = piVar2;
        }
        if (*piVar2 != 0) {
          piVar3 = (int *)SCmd_ListNodeAt(0xffffffff);
          *piVar3 = *piVar2;
          *(int *)(*piVar2 + 4) = piVar2[1];
          *piVar2 = 0;
          piVar2[1] = 0;
        }
        *piVar2 = (int)DAT_00c53f34;
        piVar2[1] = DAT_00c53f34[1];
        DAT_00c53f34[1] = (int)piVar5;
        DAT_00c53f34 = piVar2;
      }
      else {
        piVar2 = (int *)SMem3_AllocThenZeroIfFlag8(0x40,s___AUCMDDEF___008664c8,0xfffffffe,8);
        if (piVar2 == (int *)0x0) {
          piVar2 = (int *)&DAT_00c53f28;
        }
        else {
          *piVar2 = 0;
          piVar2[1] = 0;
          piVar5 = piVar2;
        }
        if (*piVar2 != 0) {
          SCmd_UnlinkDefNode();
        }
        *piVar2 = (int)DAT_00c53f28;
        piVar2[1] = DAT_00c53f28[1];
        DAT_00c53f28[1] = (int)piVar5;
        DAT_00c53f28 = piVar2;
      }
      SStr_CopyCapped(piVar5 + 4,param_3,0x10);
      piVar5[3] = param_2;
      piVar5[8] = iVar1;
      piVar5[0xb] = param_4;
      piVar5[0xc] = param_5;
      piVar5[10] = param_7;
      piVar5[2] = param_1;
      piVar5[9] = param_6;
      piVar5[0xd] = param_8;
      if (((param_1 & 0x30000) == 0) && (((byte)param_1 & 1) == 1)) {
        piVar5[0xf] = param_6;
      }
      else {
        piVar5[0xf] = 0;
      }
      if (uVar4 == 0x1000000) {
        DAT_00c53f3c = 1;
      }
      return 1;
    }
  }
  SErr_SetCachedError(0x57);
  return 0;
}

