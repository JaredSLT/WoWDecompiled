
void __thiscall CSimpleButton_SetTextFontString(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  puVar2 = *(undefined4 **)(param_1 + 0x338);
  if (param_2 != puVar2) {
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)(1);
    }
    if (param_2 != (undefined4 *)0x0) {
      CScriptRegion_SetParentLayerAndShow(param_1,2,1);
      iVar3 = 9;
      puVar2 = param_2 + 0x13;
      do {
        piVar1 = puVar2 + -1;
        puVar2 = puVar2 + -1;
        iVar3 = iVar3 + -1;
        if (*piVar1 != 0) goto LAB_00778d9b;
      } while (iVar3 != 0);
      if ((*(uint *)(param_1 + 0x390) & 1) == 0) {
        if ((*(uint *)(param_1 + 0x390) & 4) == 0) {
          uVar5 = 4;
          uVar4 = 4;
        }
        else {
          uVar5 = 5;
          uVar4 = 5;
        }
      }
      else {
        uVar5 = 3;
        uVar4 = 3;
      }
      CLayoutFrame_SetPoint(uVar4,param_1 + 0x24,uVar5,0,0,1);
    }
LAB_00778d9b:
    *(undefined4 **)(param_1 + 0x338) = param_2;
    CSimpleButton_BindTextFontForState(*(undefined4 *)(param_1 + 0x328));
  }
  return;
}

