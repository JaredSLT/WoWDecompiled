
void InitThenAtexit_Unlink_ca8390(void)

{
  thunk_zero_fastcall_two_dwords();
  RegisterAtexit_Unlink_ca8390();
  return;
}

