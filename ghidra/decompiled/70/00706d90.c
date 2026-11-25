
void Init_SSync_CtorTwoEvents_and_exit(void)

{
  thunk_SSync_CtorTwoEventsZeroSpan();
  RegisterAtexit_SSyncTwoEvents();
  return;
}

