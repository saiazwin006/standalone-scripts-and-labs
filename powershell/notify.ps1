$Token = "YOUR_BOT_TOKEN"
$ChatID = "7269791676"

$Message = "💻 Laptop Started!`nTime: $(Get-Date)"

Invoke-RestMethod -Uri "https://api.telegram.org/bot$Token/sendMessage" `
-Method POST `
-Body @{
chat_id=$ChatID
text=$Message
}