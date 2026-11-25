
int UIADDON_SumField34IfLoadable(void)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  iVar4 = 0;
  uVar3 = DAT_00be1b6c;
  if ((DAT_00be1b6c & 1) == 0) goto joined_r0x0051f1e8;
  do {
    uVar3 = 0;
    do {
      if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
        return iVar4;
      }
      if (*(char *)(uVar3 + 0x2c) == '\0') {
        uVar2 = ClientServices_GetWtfLeafName();
        cVar1 = UIADDON_CheckLoadStoreReason(local_c,local_8,uVar2);
        if (cVar1 != '\0') {
          iVar4 = iVar4 + *(int *)(uVar3 + 0x34);
        }
      }
      uVar3 = *(uint *)(DAT_00be1b64 + 4 + uVar3);
      if ((uVar3 & 1) != 0) break;
joined_r0x0051f1e8:
    } while (uVar3 != 0);
  } while( true );
}

