
/* re-sim.md: Opcode 8 */

void __thiscall Opcode(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x200) + 0x100 + param_2 * 0x170) = param_3;
    return;
  }
  iVar1 = SMem3_AllocThenZeroIfFlag8(0x50,s_E__build_buildWoW_Engine_Source__00873240,0xd8a,0);
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)M2Model_StoreDwordMinusOne();
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 8;
      puVar2[1] = 0;
      puVar2[2] = *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0xc);
      puVar2[3] = param_2;
      puVar2[4] = param_3;
      **(undefined4 **)(param_1 + 0x3c) = puVar2;
      *(undefined4 **)(param_1 + 0x3c) = puVar2 + 1;
    }
  }
  return;
}

