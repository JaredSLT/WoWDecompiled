
void __fastcall UnitVis_CopySixAtC0AndRebuild(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 local_1c [24];
  
  puVar1 = (undefined4 *)M2Model_CopyBoundBox(local_1c);
  puVar3 = (undefined4 *)(param_1 + 0xc0);
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  *(float *)(param_1 + 0xbc) = *(float *)(param_1 + 0xd4) - *(float *)(param_1 + 200);
  UnitVis_ComposeModelMatrixAt30(1);
  return;
}

