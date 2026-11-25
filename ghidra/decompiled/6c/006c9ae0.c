
int __fastcall NameFilter_Cap6WhenMode3(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint local_c;
  int local_8;
  
  iVar1 = NameFilter_WalkWideReturnCode(param_2,&local_c,&local_8,1,1,1);
  if (iVar1 == 0xd) {
    uVar2 = 0xc;
    if (local_8 != 1) {
      uVar2 = 8;
    }
    if ((local_8 == 3) && (5 < uVar2)) {
      uVar2 = 6;
    }
    if (uVar2 < local_c) {
      iVar1 = 2;
    }
  }
  return iVar1;
}

