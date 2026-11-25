
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
CEffect_ClampScale94(int param_1,undefined4 param_2,float param_3,undefined4 param_4,undefined4 param_5,
            undefined4 *param_6)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = TheTypedLookup(*param_6,param_6[1],0x21d);
  if (iVar3 != 0) {
    CEffect_InsertInList(iVar3 + 0xb4);
    *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + 1;
    uVar4 = thunk_ServerLink_TruncTickOrTsc();
    *(undefined4 *)(iVar3 + 0xa0) = uVar4;
    fVar1 = param_3;
    if (param_3 < _DAT_0080c9a4) {
      fVar1 = _DAT_0080c9a4;
    }
    fVar2 = _DAT_0080c9a0;
    if ((fVar1 < _DAT_0080c9a0) && (fVar2 = param_3, param_3 < _DAT_0080c9a4)) {
      fVar2 = _DAT_0080c9a4;
    }
    *(float *)(iVar3 + 0x94) = fVar2;
    *(undefined4 *)(param_1 + 0x5c) = param_2;
    *(undefined4 *)(param_1 + 0x18) = param_4;
    *(undefined4 *)(param_1 + 0x1c) = param_5;
    *(undefined4 *)(param_1 + 8) = *param_6;
    *(undefined4 *)(param_1 + 0xc) = param_6[1];
  }
  return;
}

