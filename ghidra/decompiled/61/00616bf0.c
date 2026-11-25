
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall Movement_PosFiniteInMapRange(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  
  fVar4 = *(float *)(param_1 + 0x18);
  fVar1 = *(float *)(param_1 + 0x14);
  fVar2 = *(float *)(param_1 + 0x10);
  iVar3 = Port_MapXY_IsFiniteDouble((double)fVar2,fVar4);
  if (((iVar3 != 0) && (iVar3 = Port_MapXY_IsFiniteDouble((double)fVar1), iVar3 != 0)) &&
     (iVar3 = Port_MapXY_IsFiniteDouble((double)fVar4), iVar3 != 0)) {
    fVar4 = -(fVar1 - _DAT_007ffab4);
    fVar1 = -(fVar2 - _DAT_007ffab4);
    if (((_DAT_00801628 <= fVar4) && (fVar4 < _DAT_0080c738)) &&
       ((_DAT_00801628 <= fVar1 && (fVar1 < _DAT_0080c738)))) {
      return 1;
    }
  }
  return 0;
}

