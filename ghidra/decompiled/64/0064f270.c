
/* boot.md: introduced as the function */

undefined4 SFile_CopyLinkedNameById(int param_1,undefined1 *param_2,int param_3)

{
  undefined *puVar1;
  uint uVar2;
  int iVar3;
  
  if (param_2 != (undefined1 *)0x0) {
    *param_2 = 0;
    if (param_3 != 0) {
      iVar3 = 0;
      do {
        puVar1 = &DAT_00c53f30;
        if (iVar3 == 0) {
          puVar1 = &DAT_00c53f24;
        }
        uVar2 = *(uint *)(puVar1 + 8);
        if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
          uVar2 = 0;
        }
        for (; ((uVar2 & 1) == 0 && (uVar2 != 0)); uVar2 = *(uint *)(uVar2 + 4)) {
          if (*(int *)(uVar2 + 0xc) == param_1) {
            if (*(int *)(uVar2 + 0x3c) != 0) {
              SStr_CopyCapped(param_2,*(int *)(uVar2 + 0x3c),param_3);
            }
            return 1;
          }
        }
        iVar3 = iVar3 + 1;
        if (1 < iVar3) {
          return 0;
        }
      } while( true );
    }
  }
  SErr_SetCachedError(0x57);
  return 0;
}

