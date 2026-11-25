
void __fastcall WowIni_EmitKeyEqualsValues(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  
  WowIni_AppendFmtGrow(param_2,&DAT_00835150,*(undefined4 *)(param_1 + 0x14));
  puVar6 = *(undefined4 **)(param_1 + 0x20);
  iVar7 = *(int *)(param_1 + 0x1c);
  while (iVar7 != 0) {
    iVar7 = iVar7 + -1;
    iVar2 = SStr_Chr();
    if (iVar2 == 0) {
      WowIni_AppendFmtGrow(param_2,*puVar6);
    }
    else {
      uVar5 = param_2[1] + 1;
      if (*param_2 < uVar5) {
        uVar3 = param_2[3];
        if (uVar3 == 0) {
          uVar3 = FloorPow2Under100_ElseStore100At0c(uVar5);
        }
        if (uVar5 % uVar3 != 0) {
          uVar5 = (uVar3 - uVar5 % uVar3) + uVar5;
        }
        Buf_SetSizeReallocField8Align10(uVar5);
      }
      if ((undefined1 *)(param_2[2] + param_2[1]) != (undefined1 *)0x0) {
        *(undefined1 *)(param_2[2] + param_2[1]) = 0x22;
      }
      param_2[1] = param_2[1] + 1;
      WowIni_AppendFmtGrow(param_2,*puVar6);
      uVar5 = param_2[1] + 1;
      if (*param_2 < uVar5) {
        uVar3 = param_2[3];
        if (uVar3 == 0) {
          uVar3 = FloorPow2Under100_ElseStore100At0c(uVar5);
        }
        if (uVar5 % uVar3 != 0) {
          uVar5 = (uVar3 - uVar5 % uVar3) + uVar5;
        }
        Buf_SetSizeReallocField8Align10(uVar5);
      }
      if ((undefined1 *)(param_2[2] + param_2[1]) != (undefined1 *)0x0) {
        *(undefined1 *)(param_2[2] + param_2[1]) = 0x22;
      }
      param_2[1] = param_2[1] + 1;
    }
    if (iVar7 != 0) {
      uVar5 = param_2[1] + 1;
      if (*param_2 < uVar5) {
        uVar3 = param_2[3];
        if (uVar3 == 0) {
          if (uVar5 < 0x100) {
            uVar3 = uVar5;
            for (uVar1 = param_2[1] & uVar5; uVar1 != 0; uVar1 = uVar1 - 1 & uVar1) {
              uVar3 = uVar1;
            }
            if (uVar3 == 0) {
              uVar3 = 1;
            }
          }
          else {
            param_2[3] = 0x100;
            uVar3 = 0x100;
          }
        }
        uVar4 = AlignUp_ModuloSecondArg(uVar5,uVar3);
        Buf_SetSizeReallocField8Align10(uVar4);
      }
      if ((undefined1 *)(param_2[2] + param_2[1]) != (undefined1 *)0x0) {
        *(undefined1 *)(param_2[2] + param_2[1]) = 0x2c;
      }
      param_2[1] = param_2[1] + 1;
    }
    puVar6 = puVar6 + 1;
  }
  WowIni_AppendFmtGrow(param_2,&DAT_00835144);
  return;
}

