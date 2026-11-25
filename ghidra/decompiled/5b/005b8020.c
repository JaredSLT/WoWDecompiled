
undefined4 WowConnection_WaitUntilLinksExpire(void)

{
  undefined4 uVar1;
  int iVar2;
  
  do {
    uVar1 = WowConnection_ExpireLinkOrRemain();
    iVar2 = SSync_WaitOne(uVar1);
  } while (iVar2 != 0);
  return 1;
}

