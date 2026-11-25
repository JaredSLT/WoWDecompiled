
char * __fastcall Unit_C_DisplayModelPath(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x110) + 500);
  if (((iVar1 < 0) || (DAT_00c0de94 < iVar1)) ||
     (puVar2 = *(undefined4 **)(DAT_00c0de90 + iVar1 * 4), puVar2 == (undefined4 *)0x0)) {
    HText_FormatOrError57(1,2,s_NOCREATUREDISPLAYIDFOUND__d_00860cb4,iVar1);
    return s_Spells_ErrorCube_mdx_00860c9c;
  }
  iVar1 = puVar2[1];
  if (((-1 < iVar1) && (iVar1 <= DAT_00c0de6c)) &&
     (iVar3 = *(int *)(DAT_00c0de68 + iVar1 * 4), iVar3 != 0)) {
    return *(char **)(iVar3 + 8);
  }
  HText_FormatOrError57(1,0x10,s_INVALIDDISPLAYMODELRECORD__d__d_00860c7c,iVar1,*puVar2);
  return s_Spells_ErrorCube_mdx_00860c9c;
}

