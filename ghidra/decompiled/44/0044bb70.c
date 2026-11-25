
void __fastcall CTextureHash_FreeAll(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  param_1[4] = 0;
  while ((uVar2 = param_1[3], (uVar2 & 1) == 0 && (uVar2 != 0))) {
    CTextureHash_LinkFromOffset(uVar2);
    CTextureHash_UnlinkNode();
  }
  uVar2 = 0;
  if (param_1[6] != 0) {
    iVar3 = 0;
    do {
      while ((uVar1 = *(uint *)(iVar3 + param_1[7] + 8), (uVar1 & 1) == 0 && (uVar1 != 0))) {
        (**(code **)*param_1)(uVar1);
      }
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 0xc;
    } while (uVar2 < (uint)param_1[6]);
  }
  while ((uVar2 = param_1[0xc], (uVar2 & 1) == 0 && (uVar2 != 0))) {
    *(undefined4 *)(uVar2 + 0x1c) = 0;
    if (*(int *)(uVar2 + 0x14) != 0) {
      SMem3_FreeLockedAlways1(*(int *)(uVar2 + 0x14),s_E__build_buildWoW_ENGINE_Source__008354e4,0x70,0);
    }
    CTextureHash_UnlinkNode();
    CTextureHash_UnlinkNode();
    SMem3_FreeLockedAlways1(uVar2,s___AUCTextureHash___008354d0,0xfffffffe,0);
  }
  return;
}

