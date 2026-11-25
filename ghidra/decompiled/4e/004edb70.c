
void MinimapFrame_ReleaseTextures(void)

{
  if (DAT_00bc7968 != 0) {
    Fastcall_ReleaseAndDeleteAtZero();
  }
  DAT_00bc7968 = 0;
  if (DAT_00bc827c != 0) {
    Fastcall_ReleaseAndDeleteAtZero();
  }
  DAT_00bc827c = 0;
  if (DAT_00bc822c != 0) {
    Fastcall_ReleaseAndDeleteAtZero();
  }
  DAT_00bc822c = 0;
  return;
}

