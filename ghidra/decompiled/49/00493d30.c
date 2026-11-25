
undefined4 __thiscall GameUI_MatchNamedObject(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  undefined8 uVar5;
  float fVar6;
  undefined4 uVar7;
  undefined1 auStack_34 [12];
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint *puStack_14;
  
  puStack_14 = param_1;
  piVar1 = (int *)TheTypedLookup(param_2,param_3,0x1a1a);
  if ((piVar1 != (int *)0x0) && ((*param_1 & *(uint *)(piVar1[2] + 8)) != 0)) {
    if ((*(uint *)(piVar1[2] + 8) >> 3 & 1) != 0) {
      uVar7 = 0x90;
      uVar5 = TheActivePlayerGetter(0x90);
      TheTypedLookup(uVar5,uVar7);
      iVar2 = Unit_AllowsTargetByMode(param_1[1]);
      if (iVar2 == 0) {
        return 1;
      }
    }
    pfVar3 = (float *)(**(code **)(*piVar1 + 0x14))(&uStack_28);
    pfVar4 = (float *)(**(code **)(*(int *)puStack_14[4] + 0x14))(auStack_34);
    uStack_28 = *(undefined4 *)piVar1[2];
    uStack_24 = ((undefined4 *)piVar1[2])[1];
    fVar6 = (pfVar4[1] - pfVar3[1]) * (pfVar4[1] - pfVar3[1]) +
            (*pfVar4 - *pfVar3) * (*pfVar4 - *pfVar3) +
            (pfVar4[2] - pfVar3[2]) * (pfVar4[2] - pfVar3[2]);
    uVar7 = (**(code **)(*piVar1 + 0x70))(fVar6);
    uVar7 = Player_C_MatchGroupName(uVar7,fVar6);
    return uVar7;
  }
  return 1;
}

