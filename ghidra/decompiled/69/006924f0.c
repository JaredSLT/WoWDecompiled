
void CGxBuf_WalkCa7d4c_ZeroPlusC0(void)

{
  uint uVar1;
  
  if (((DAT_00ca7d4c & 1) == 0) && (uVar1 = DAT_00ca7d4c, DAT_00ca7d4c != 0)) {
    while (uVar1 != 0) {
      if (*(int *)(uVar1 + 0xc0) != 0) {
        Unlink90ThenRelinkCb002c();
        *(undefined4 *)(uVar1 + 0xc0) = 0;
      }
      uVar1 = *(uint *)(uVar1 + 0x14);
      if ((uVar1 & 1) != 0) {
        return;
      }
      if (uVar1 == 0) {
        return;
      }
    }
  }
  return;
}

