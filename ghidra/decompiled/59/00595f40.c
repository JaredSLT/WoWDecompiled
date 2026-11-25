
void CGxDevice_LogWindowOrFullscreenMode(int param_1)

{
  if (*(char *)(param_1 + 7) != '\0') {
    CGxDevice_LogIfFileOpen(s_Format___d_x__d_Window___s__mult_0085b01c,*(undefined4 *)(param_1 + 0x10),
                 *(undefined4 *)(param_1 + 0x14));
    return;
  }
  CGxDevice_LogIfFileOpen(s_Format__d_x__d____d_Fullscreen____0085afe4,*(undefined4 *)(param_1 + 0x10),
               *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x28),
               (&PTR_s_Rgb565_0085ad54)[*(int *)(param_1 + 0x24)],
               (&PTR_s_Rgb565_0085ad54)[*(int *)(param_1 + 0xc)],*(undefined4 *)(param_1 + 0x1c));
  return;
}

