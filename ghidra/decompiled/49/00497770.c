
void RegisterOnexit_FreeChatChannel_b4fe04(void)

{
  Crt_AtexitMapOnexitResult(ChatChannel_DestroyAll);
  return;
}

