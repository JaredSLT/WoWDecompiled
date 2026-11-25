
undefined4 ObjectMgr_PrintListStatus(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = *(uint *)(DAT_00b41414 + 0xac);
  iVar2 = 0;
  iVar4 = 0;
  iVar3 = 0;
  if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
    uVar1 = 0;
  }
  for (; ((uVar1 & 1) == 0 && (uVar1 != 0));
      uVar1 = *(uint *)(*(int *)(DAT_00b41414 + 0xa4) + uVar1 + 4)) {
    iVar2 = iVar2 + 1;
  }
  uVar1 = *(uint *)(DAT_00b41414 + 0xc);
  if ((uVar1 & 1) == 0) goto joined_r0x00467de1;
  do {
    uVar1 = 0;
    do {
      if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
        uVar1 = *(uint *)(DAT_00b41414 + 0x34);
        if ((uVar1 & 1) == 0) goto joined_r0x00467e0d;
        goto LAB_00467e0f;
      }
      uVar1 = *(uint *)(*(int *)(DAT_00b41414 + 4) + uVar1 + 4);
      iVar4 = iVar4 + 1;
      if ((uVar1 & 1) != 0) break;
joined_r0x00467de1:
    } while (uVar1 != 0);
  } while( true );
LAB_00467e0f:
  uVar1 = 0;
  do {
    if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
      ConsoleClient_WriteLine();
      ConsoleClient_VWriteLineStack0c(s_Active_objects___u_objects___u_v_00836a6c,7,iVar4,iVar2);
      ConsoleClient_VWriteLineStack0c(s_Objects_waiting_to_be_freed___u_o_00836a40,7,iVar3);
      return 1;
    }
    uVar1 = *(uint *)(*(int *)(DAT_00b41414 + 0x2c) + uVar1 + 4);
    iVar3 = iVar3 + 1;
    if ((uVar1 & 1) != 0) break;
joined_r0x00467e0d:
  } while (uVar1 != 0);
  goto LAB_00467e0f;
}

