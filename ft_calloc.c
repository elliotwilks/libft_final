
#include "libft.h"

void	*ft_calloc(size_t count, size_t size)
{
	void	*r;

	// Prevent overflow: count * size must not wrap around
	if (size != 0 && count > ((size_t)-1) / size)
		return (NULL);

	r = malloc(count * size);
	if (!r)
		return (NULL);

	ft_bzero(r, count * size);
	return (r);
}
