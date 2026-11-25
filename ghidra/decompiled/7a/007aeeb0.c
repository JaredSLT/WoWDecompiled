
undefined4 __thiscall RibbonEmitter_Create(uint *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  
  if (param_2 == 0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  iVar2 = SMem3_AllocThenZeroIfFlag8(0x168,s____Services_RibbonEmitter_h_0087d6a4,100,0);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = CRibbonEmitter_CopyConstruct(param_2);
  }
  CRibbonEmitter_AddRef();
  uVar5 = param_1[1] + 1;
  if (*param_1 < uVar5) {
    uVar4 = param_1[3];
    if (uVar4 == 0) {
      if (uVar5 < 0x40) {
        uVar4 = uVar5;
        for (uVar1 = param_1[1] & uVar5; uVar1 != 0; uVar1 = uVar1 - 1 & uVar1) {
          uVar4 = uVar1;
        }
        if (uVar4 == 0) {
          uVar4 = 1;
        }
      }
      else {
        param_1[3] = 0x40;
        uVar4 = 0x40;
      }
    }
    if (uVar5 % uVar4 != 0) {
      uVar5 = (uVar4 - uVar5 % uVar4) + uVar5;
    }
    CRibbonEmitterPtr_SetCapacity(uVar5);
  }
  uVar5 = param_1[1];
  param_1[1] = uVar5 + 1;
  *(undefined4 *)(param_1[2] + uVar5 * 4) = uVar3;
  return uVar3;
}

