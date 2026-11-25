
void __thiscall MoveInfo_AddDtToField58_IfFlags200f(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (((param_3 != 0) && ((*(uint *)(param_1 + 0x40) & 0x200f) != 0)) &&
     ((*(int *)(param_1 + 0xa4) == 0 || ((*(byte *)(*(int *)(param_1 + 0xa4) + 0x18) & 4) != 0)))) {
    if ((*(uint *)(param_1 + 0x40) & 0xf) != 0) {
      *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + param_3;
    }
    puVar2 = &local_10;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    uVar1 = Movement_C_FacingRatePtr(puVar2);
    MoveFlag40_DispatchTimeStep(*(undefined4 *)(param_1 + 0x58),uVar1,puVar2);
    Movement_C_SubmitDeltaZeroZ(param_2,*(undefined4 *)(param_1 + 0x58),&local_10);
  }
  return;
}

