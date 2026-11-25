
void GxMatrixRecord_PushThenCopy16(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  GxMatrixRecord_PushCopySlot();
  puVar1 = (undefined4 *)GxMatrixRecord_MarkDirtyReturnSlot();
  iVar2 = 8;
  do {
    *puVar1 = *param_2;
    puVar1[1] = param_2[1];
    puVar1 = puVar1 + 2;
    param_2 = param_2 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

