
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TSExplicitList_PROFANITYCHECK_StaticInit(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  DAT_00b5054c = -0x22222223;
  DAT_00b50554 = 0xb50551;
  _DAT_00b5055c = 0;
  DAT_00b50560 = 0;
  DAT_00b50564 = 0;
  _DAT_00b50568 = 0;
  DAT_00b50548 = &PTR_FUN_00806474;
  _DAT_00b50558 = 0;
  uVar3 = 0xb50551;
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar1 = *(int *)(DAT_00b5054c + uVar3);
    piVar2 = (int *)(DAT_00b5054c + uVar3);
    if (iVar1 != 0) {
      uVar3 = piVar2[1];
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        piVar4 = (int *)((int)piVar2 + (uVar3 - *(int *)(iVar1 + 4)));
      }
      else {
        piVar4 = (int *)(uVar3 & 0xfffffffe);
      }
      *piVar4 = iVar1;
      *(int *)(*piVar2 + 4) = piVar2[1];
      *piVar2 = 0;
      piVar2[1] = 0;
      uVar3 = DAT_00b50554;
    }
  }
  DAT_00b50554 = 0xb50551;
  DAT_00b5054c = 0xc;
  DAT_00b50550 = &DAT_00b50550;
  DAT_00b5056c = 0xffffffff;
  return;
}

