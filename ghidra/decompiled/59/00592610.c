
void GxMatrixRecord_Write16ToDirtySlot(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)GxMatrixRecord_MarkDirtyReturnSlot();
  iVar2 = 8;
  do {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1 = puVar1 + 2;
    param_1 = param_1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

