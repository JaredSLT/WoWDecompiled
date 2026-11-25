
void __fastcall SErr_TlsStoreDword5Byte(uint param_1)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  if (DAT_00884f00 != 0) {
    iVar4 = SErr_TlsGetOrCachedError();
    if (iVar4 != 0) {
      iVar2 = *(int *)(iVar4 + 0x14);
      uVar3 = *(undefined4 *)(iVar4 + 0x1818);
      if (((iVar2 != 0) && (DAT_00834720 != 0)) && (*(int *)(iVar4 + 0x10) != 0)) {
        uVar5 = *(uint *)(&DAT_00801eb8 + ((*(uint *)(iVar2 + 0xc) ^ param_1) & 0xff) * 4) ^
                *(uint *)(iVar2 + 0xc) >> 8;
        uVar5 = *(uint *)(&DAT_00801eb8 + ((uVar5 ^ param_1 >> 8) & 0xff) * 4) ^ uVar5 >> 8;
        uVar6 = *(uint *)(&DAT_00801eb8 + ((uVar5 ^ param_1 >> 0x10) & 0xff) * 4) ^ uVar5 >> 8;
        uVar5 = *(uint *)(iVar2 + 0x4524);
        *(uint *)(iVar2 + 0xc) =
             *(uint *)(&DAT_00801eb8 + (param_1 >> 0x18 ^ uVar6 & 0xff) * 4) ^ uVar6 >> 8;
        *(uint *)(iVar2 + 0x4524) = uVar5 + 1;
        puVar1 = (uint *)((uVar5 & 0xff) * 5 + 0x4020 + iVar2);
        *puVar1 = param_1;
        *(byte *)(puVar1 + 1) = (byte)uVar3 | 0x80;
        if (*(int *)(iVar2 + 0x4524) == *(int *)(iVar2 + 0x4520) + 0x101) {
          *(int *)(iVar2 + 0x4520) = *(int *)(iVar2 + 0x4520) + 1;
        }
      }
    }
  }
  return;
}

