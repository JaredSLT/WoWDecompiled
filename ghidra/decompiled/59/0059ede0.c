
void __thiscall GfxVp_UploadLocalParamsIfMode2(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x2d0) == 2) {
    switch(*(int *)(param_2 + 0x40)) {
    case 0:
    case 1:
    case 2:
    case 5:
    case 6:
    case 7:
    case 8:
      uVar1 = 0;
      if (*(int *)(&DAT_00809cf4 + *(int *)(param_2 + 0x40) * 4) != 0) {
        iVar2 = param_2 + 0x54;
        do {
          (*DAT_00c0f394)(0x8620,*(int *)(param_2 + 0x4c) + uVar1,iVar2);
          uVar1 = uVar1 + 1;
          iVar2 = iVar2 + 0x10;
        } while (uVar1 < *(uint *)(&DAT_00809cf4 + *(int *)(param_2 + 0x40) * 4));
      }
    }
  }
  return;
}

