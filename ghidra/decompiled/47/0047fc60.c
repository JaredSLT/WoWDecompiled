
void __fastcall CORPSE_FIELD_PAD(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined **local_10;
  int local_c;
  int local_8;
  
  iVar1 = thunk_ServerLink_TruncTickOrTsc();
  RetOnly_6(param_1,s__s__Mirror_update_dump__duration_0083dbd4,param_1 + 0x14,
               iVar1 - *(int *)(param_1 + 0x10));
  local_c = 0;
  local_8 = 0;
  local_10 = &PTR_DAT_0083bb7c;
  do {
    RetOnly_6(param_1,s__s____>Object_type__d_mirror_sta_0083dbb0,param_1 + 0x14,local_c);
    iVar4 = 0;
    if (0 < *(int *)(*(int *)(param_1 + 0xc) + local_8 + 4)) {
      iVar3 = 0;
      do {
        uVar2 = SSync_LockedExchange();
        RetOnly_6(param_1,s__s___30s___4d_0083dba0,param_1 + 0x14,
                     *(undefined4 *)(*local_10 + iVar3),uVar2);
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + 0x14;
      } while (iVar4 < *(int *)(*(int *)(param_1 + 0xc) + local_8 + 4));
    }
    local_10 = local_10 + 1;
    local_c = local_c + 1;
    local_8 = local_8 + 0xc;
  } while ((int)local_10 < 0x83bb9c);
  *(int *)(param_1 + 0x10) = iVar1;
  return;
}

