
/* WARNING: Removing unreachable block (ram,0x0048c476) */
/* WARNING: Removing unreachable block (ram,0x0048c469) */
/* WARNING: Removing unreachable block (ram,0x0048c480) */
/* WARNING: Removing unreachable block (ram,0x0048c4a6) */
/* WARNING: Removing unreachable block (ram,0x0048c4b0) */
/* WARNING: Removing unreachable block (ram,0x0048c4b5) */
/* WARNING: Removing unreachable block (ram,0x0048c4bd) */
/* WARNING: Removing unreachable block (ram,0x0048c4c4) */
/* WARNING: Removing unreachable block (ram,0x0048c4cc) */
/* WARNING: Removing unreachable block (ram,0x0048c4d8) */
/* WARNING: Removing unreachable block (ram,0x0048c4e2) */
/* WARNING: Removing unreachable block (ram,0x0048c4ef) */
/* WARNING: Removing unreachable block (ram,0x0048c4f9) */
/* WARNING: Removing unreachable block (ram,0x0048c4ff) */
/* WARNING: Removing unreachable block (ram,0x0048c513) */
/* WARNING: Removing unreachable block (ram,0x0048c529) */
/* WARNING: Removing unreachable block (ram,0x0048c540) */
/* WARNING: Removing unreachable block (ram,0x0048c55b) */
/* WARNING: Removing unreachable block (ram,0x0048c562) */

void CGxFormat_EnsureList(void)

{
  int iVar1;
  
  if (DAT_00b4b440 == 0) {
    iVar1 = StormHashC4edb0_FindEqualName();
    if (iVar1 != 0) {
      SStr_CmpNI(*(undefined4 *)(iVar1 + 0x20),s_OpenGl_00842a5c,0x7fffffff);
    }
    thunk_thunk_FindNode3c_c53f24_c53f30();
    thunk_thunk_FindNode3c_c53f24_c53f30();
    CGxFormat_ClearResize256_EnumWglOrD3d();
  }
  return;
}

