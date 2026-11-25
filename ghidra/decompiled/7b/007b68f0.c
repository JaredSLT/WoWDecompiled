
void __fastcall M2_HTEXTURE_AlignAddRefCount(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  
  uVar2 = *(uint *)(param_1 + 4);
  if ((param_2[1] < uVar2) && (*param_2 < uVar2)) {
    uVar4 = param_2[3];
    if (uVar4 == 0) {
      if (uVar2 < 0x40) {
        uVar4 = uVar2;
        for (uVar3 = uVar2 - 1 & uVar2; uVar3 != 0; uVar3 = uVar3 - 1 & uVar3) {
          uVar4 = uVar3;
        }
        if (uVar4 == 0) {
          uVar4 = 1;
        }
      }
      else {
        param_2[3] = 0x40;
        uVar4 = 0x40;
      }
    }
    uVar5 = M2Model_AlignUpToMultiple(uVar2,uVar4);
    M2_HTEXTURE_SetCapacity(uVar5);
  }
  uVar4 = 0;
  param_2[1] = uVar2;
  if (uVar2 != 0) {
    do {
      uVar3 = param_2[2];
      iVar1 = uVar4 * 4;
      uVar5 = Fastcall_AddRefOrNull();
      uVar4 = uVar4 + 1;
      *(undefined4 *)(uVar3 + iVar1) = uVar5;
    } while (uVar4 < uVar2);
  }
  return;
}

