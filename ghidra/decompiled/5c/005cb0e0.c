
void __fastcall TEXTURECACHEROW_FreeRows(int param_1)

{
  int iVar1;
  uint uVar2;
  uint local_c;
  int local_8;
  
  local_c = 0;
  if (*(int *)(param_1 + 4) != 0) {
    local_8 = 0;
    do {
      iVar1 = *(int *)(param_1 + 8);
      while ((uVar2 = *(uint *)(local_8 + iVar1 + 0xc), (uVar2 & 1) == 0 && (uVar2 != 0))) {
        CHARCODEDESC_NodeAtOffset(uVar2);
        CHARCODEDESC_UnlinkNode();
      }
      CHARCODEDESC_UnlinkNode();
      local_c = local_c + 1;
      local_8 = local_8 + 0x10;
    } while (local_c < *(uint *)(param_1 + 4));
  }
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s___AUTEXTURECACHEROW___0085f748,0xfffffffe,0);
  }
  return;
}

