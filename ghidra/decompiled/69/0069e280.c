
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Entity_RefreshGroundAreaAndF8(int param_1)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int local_8;
  
  *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) & 0xfffffe0e;
  *(ushort *)(param_1 + 0xc) = *(ushort *)(param_1 + 0xc) & 0xfff9 | 1;
  CMapObj_Unlink20ThenPickOrRay();
  if ((*(byte *)(param_1 + 0x90) & 1) == 0) {
    cVar3 = AdtCell_InterpHeightNormalFlag(param_1 + 0x98,param_1 + 0xe4,&local_8);
    if (cVar3 != '\0') {
      uVar5 = *(uint *)(param_1 + 0x90);
      *(uint *)(param_1 + 0x90) = uVar5 | 0x20;
      if (local_8 != 0) {
        *(uint *)(param_1 + 0x90) = uVar5 | 0x120;
      }
    }
  }
  else {
    Entity_Clear120StoreHitIfNot0f();
  }
  if ((((*(byte *)(param_1 + 0x90) & 0x20) != 0) && (iVar4 = WMOArea_ResolveCellOrIndex4c(), iVar4 != 0)) &&
     (iVar4 = AreaTable_SlotPtrOrDefault(), iVar4 != 0)) {
    uVar5 = (*(int *)(iVar4 + 8) << 6 ^ *(uint *)(param_1 + 0x90)) & 0x40 ^
            *(uint *)(param_1 + 0x90);
    *(uint *)(param_1 + 0x90) = uVar5;
    *(uint *)(param_1 + 0x90) = (*(int *)(iVar4 + 8) << 6 ^ uVar5) & 0x80 ^ uVar5;
  }
  if ((*(byte *)(param_1 + 0xc) & 2) == 0) {
    uVar5 = TheTruncateItCalls();
    bVar1 = TheTruncateItCalls();
    bVar2 = TheTruncateItCalls();
    *(uint *)(param_1 + 0xf4) = ((uVar5 & 0xff | 0xffffff00) << 8 | (uint)bVar1) << 8 | (uint)bVar2;
    if (((*(byte *)(param_1 + 0xd) & 2) == 0) && (cVar3 = WorldXy_ReturnFineGridBit(), cVar3 != '\0')) {
      *(undefined4 *)(param_1 + 0xf8) = DAT_00810a64;
      *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) | 0x10;
      return;
    }
    *(undefined4 *)(param_1 + 0xf8) = DAT_00810a68;
    return;
  }
  *(undefined4 *)(param_1 + 0xf8) = 0x3f800000;
  return;
}

