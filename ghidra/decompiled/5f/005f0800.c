
undefined4 Player_C_GuildEmblemReady(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar3 = 0x90;
  uVar2 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar2,uVar3);
  if (iVar1 != 0) {
    local_18 = 0;
    local_14 = 0;
    iVar1 = GuildStats_GetOrQuery(*(undefined4 *)(*(int *)(iVar1 + 0xe68) + 0xc),&local_18,0,0,0);
    if ((iVar1 != 0) && (DAT_00c4d780 == '\0')) {
      return 1;
    }
  }
  return 0;
}

