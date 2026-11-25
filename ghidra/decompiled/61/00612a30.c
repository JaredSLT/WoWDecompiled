
void __fastcall Unit_C_SetD58_10000BloodOrTalk(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 local_20;
  int local_1c;
  undefined4 *local_14;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x110) + 0x228);
  if (((-1 < iVar3) && (iVar3 <= DAT_00c0d78c)) &&
     (local_14 = *(undefined4 **)(DAT_00c0d788 + iVar3 * 4), local_14 != (undefined4 *)0x0)) {
    *(uint *)(param_1 + 0xd58) = *(uint *)(param_1 + 0xd58) | 0x10000;
    if (((local_14[7] & 0x4000) != 0) && (cVar2 = Unit_C_IsActivePlayer(), cVar2 != '\0')) {
      local_20 = *(undefined4 *)(*(int *)(param_1 + 0x110) + 0x38);
      local_1c = *(int *)(*(int *)(param_1 + 0x110) + 0x3c);
      Unit_C_BeginInteraction(&local_20,1);
    }
    iVar3 = Unit_BloodRowPtrOrAlt1d0();
    if (((iVar3 != 0) && (iVar1 = *(int *)(iVar3 + 0x14), -1 < iVar1)) &&
       ((iVar1 <= DAT_00c0d750 && (iVar1 = *(int *)(DAT_00c0d74c + iVar1 * 4), iVar1 != 0)))) {
      iVar3 = *(int *)(iVar3 + 8);
      if ((((-1 < iVar3) && (iVar3 <= DAT_00c0d750)) &&
          (local_1c = *(int *)(DAT_00c0d74c + iVar3 * 4), local_1c != 0)) &&
         (iVar3 = Unit_C_CurrentAnimIdOrMinus1(), iVar3 == *(int *)(local_1c + 8))) {
        Unit_C_ApplySpellKitProcs(*local_14,iVar1,0);
        return;
      }
      Unit_C_PlaySpellVisualKit(local_14,iVar1,2,0);
    }
  }
  return;
}

