
undefined4 Movement_Relink118IfLive(void)

{
  int iVar1;
  
  iVar1 = MoveBasis_Reset40IfMaskClear();
  if (iVar1 == 0) {
    return 0;
  }
  Object_RelinkNodeAt118();
  return 1;
}

