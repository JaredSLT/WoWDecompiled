
void InitThenAtexit_CGxuLight_InitStatic(void)

{
  CGxuLight_InitStatic();
  RegisterAtexit_After_CGxuLight_InitStatic();
  return;
}

