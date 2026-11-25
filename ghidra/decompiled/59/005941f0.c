
void EGxRenderState_AppendIndexStoreNotAll(void)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    EGxRenderState_AppendIndexStoreNot(iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x46);
  return;
}

