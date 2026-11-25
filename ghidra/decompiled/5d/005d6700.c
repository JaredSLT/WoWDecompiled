
undefined * __fastcall PlayerModel_PathOrDeathSkeleton(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x110);
  if ((*(byte *)(iVar1 + 0x74) & 1) != 0) {
    if (((int)(uint)*(byte *)(iVar1 + 0x69) <= DAT_00c0dee4) &&
       (iVar2 = *(int *)(DAT_00c0dee0 + (uint)*(byte *)(iVar1 + 0x69) * 4), iVar2 != 0)) {
      SStr_PrintfVaStack(&DAT_00c4c000,0x104,s_World_Generic_PassiveDoodads_Dea_0085fb30,
                   *(undefined4 *)(iVar2 + 0x3c),(&PTR_DAT_00856450)[*(byte *)(iVar1 + 0x6a)]);
      return &DAT_00c4c000;
    }
    return (undefined *)0x0;
  }
  iVar2 = *(int *)(iVar1 + 0x18);
  if (((-1 < iVar2) && (iVar2 <= DAT_00c0de94)) &&
     (iVar3 = *(int *)(DAT_00c0de90 + iVar2 * 4), iVar3 != 0)) {
    iVar2 = *(int *)(iVar3 + 4);
    if (((-1 < iVar2) && (iVar2 <= DAT_00c0de6c)) &&
       (iVar3 = *(int *)(DAT_00c0de68 + iVar2 * 4), iVar3 != 0)) {
      return *(undefined **)(iVar3 + 8);
    }
    HText_FormatOrError57(1,0x10,s_INVALIDPLAYERMODELRECORD__d__d___0085fae8,iVar2,
                 *(undefined1 *)(iVar1 + 0x69),*(undefined1 *)(iVar1 + 0x6a));
    return (undefined *)0x0;
  }
  HText_FormatOrError57(1,0x10,s_INVALIDPLAYERDISPLAYID__d__d__d_0085fb0c,iVar2,*(undefined1 *)(iVar1 + 0x69)
               ,*(undefined1 *)(iVar1 + 0x6a));
  return (undefined *)0x0;
}

