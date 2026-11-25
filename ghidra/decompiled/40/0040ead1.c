
void Crt_SbhReleaseRegionPage(void)

{
  char *pcVar1;
  
  if (DAT_00cf72a4 != 0) {
    VirtualFree((LPVOID)(DAT_00cf7298 * 0x8000 + *(int *)(DAT_00cf72a4 + 0xc)),0x8000,0x4000);
    *(uint *)(DAT_00cf72a4 + 8) =
         *(uint *)(DAT_00cf72a4 + 8) | 0x80000000U >> ((byte)DAT_00cf7298 & 0x1f);
    *(undefined4 *)(*(int *)(DAT_00cf72a4 + 0x10) + 0xc4 + DAT_00cf7298 * 4) = 0;
    pcVar1 = (char *)(*(int *)(DAT_00cf72a4 + 0x10) + 0x43);
    *pcVar1 = *pcVar1 + -1;
    if (*(char *)(*(int *)(DAT_00cf72a4 + 0x10) + 0x43) == '\0') {
      *(uint *)(DAT_00cf72a4 + 4) = *(uint *)(DAT_00cf72a4 + 4) & 0xfffffffe;
    }
    if ((*(int *)(DAT_00cf72a4 + 8) == -1) && (1 < DAT_00cf72a8)) {
      HeapFree(DAT_00cf74e8,0,*(LPVOID *)(DAT_00cf72a4 + 0x10));
      Crt_Memmove_Alt(DAT_00cf72a4,DAT_00cf72a4 + 0x14,
                   (DAT_00cf72a8 * 0x14 - DAT_00cf72a4) + -0x14 + DAT_00cf72ac);
      DAT_00cf72a8 = DAT_00cf72a8 + -1;
    }
    DAT_00cf72a4 = 0;
  }
  return;
}

