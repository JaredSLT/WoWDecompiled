
undefined1 __fastcall Unit_Byte7aOrActiveByteE68_1c(int param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = **(longlong **)(param_1 + 8);
  lVar2 = TheActivePlayerGetter();
  if (lVar2 != lVar1) {
    return *(undefined1 *)(*(int *)(param_1 + 0x110) + 0x7a);
  }
  return *(undefined1 *)(*(int *)(param_1 + 0xe68) + 0x1c);
}

