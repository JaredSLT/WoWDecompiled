
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-sim.md: Opcode 6 */

void __thiscall Opcode(int param_1,int param_2,undefined4 param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  float10 extraout_ST1;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    iVar2 = SMem3_AllocThenZeroIfFlag8(0x50,s_E__build_buildWoW_Engine_Source__00873240,0xb38,0);
    if ((iVar2 != 0) && (puVar3 = (undefined4 *)M2Model_StoreDwordMinusOne(), puVar3 != (undefined4 *)0x0)) {
      *puVar3 = 6;
      puVar3[1] = 0;
      puVar3[2] = *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0xc);
      puVar3[3] = param_2;
      puVar3[4] = param_3;
      **(undefined4 **)(param_1 + 0x3c) = puVar3;
      *(undefined4 **)(param_1 + 0x3c) = puVar3 + 1;
      return;
    }
  }
  else {
    iVar2 = *(int *)(*(int *)(param_1 + 0x30) + 0x130);
    if (param_2 == -1) {
      uVar1 = 0;
    }
    else {
      uVar1 = M2Model_LookupU16OrFFFF();
    }
    if (((uint)uVar1 < *(uint *)(iVar2 + 0x34)) &&
       (iVar2 = (uint)uVar1 * 0x118, iVar5 = iVar2 + *(int *)(param_1 + 0x90),
       *(int *)(iVar2 + 0xa4 + *(int *)(param_1 + 0x90)) != -1)) {
      iVar2 = *(int *)(*(int *)(param_1 + 0x2c) + 0xc);
      TheTruncateItCalls();
      iVar4 = TheTruncateItCalls();
      iVar2 = iVar2 - iVar4;
      *(int *)(iVar5 + 0xa8) = iVar2;
      iVar4 = TheTruncateItCalls();
      *(float *)(iVar5 + 0xb4) = (float)extraout_ST1;
      *(int *)(iVar5 + 0xac) = iVar4 + iVar2;
      *(undefined4 *)(iVar5 + 0xb0) = param_3;
    }
  }
  return;
}

